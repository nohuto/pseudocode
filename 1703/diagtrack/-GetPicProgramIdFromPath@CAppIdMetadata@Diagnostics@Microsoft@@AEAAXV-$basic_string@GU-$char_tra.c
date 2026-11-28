/*
 * XREFs of ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x180033D50
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18006DE9C (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 *     ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18006DEBC (-IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18006DEDC (-PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        void *a4,
        _BYTE *a5)
{
  _QWORD *v6; // r14
  __int64 v8; // rdi
  const wchar_t *v9; // rbx
  _QWORD *v10; // rdx
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  _WORD *v13; // rdx
  __int64 v14; // r8
  _WORD *v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // r8
  _WORD *v18; // rax
  unsigned __int64 v19; // rdx
  struct _FILE_INFO *v21; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+28h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::COptionalApiHelper *v23[2]; // [rsp+38h] [rbp-90h] BYREF
  char v24; // [rsp+48h] [rbp-80h]
  __int64 v25; // [rsp+50h] [rbp-78h]
  _QWORD *v26; // [rsp+58h] [rbp-70h]
  _QWORD Src[4]; // [rsp+60h] [rbp-68h] BYREF

  v25 = -2LL;
  v6 = a3;
  v26 = a2;
  v8 = 44LL;
  v9 = L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709";
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  *a5 = 1;
  if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicFreeFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0) )
  {
    if ( a2[3] < 8uLL )
      v10 = a2;
    else
      v10 = (_QWORD *)*a2;
    if ( (unsigned int)_o__wcsnicmp(L"\\Device\\Mup\\", v10, 12LL) )
    {
      std::wstring::wstring(Src, L"\\\\?\\GLOBALROOT");
      std::wstring::append(Src);
      v21 = 0LL;
      if ( Src[3] < 8uLL )
        v11 = (const unsigned __int16 *)Src;
      else
        v11 = (const unsigned __int16 *)Src[0];
      if ( (int)Microsoft::Diagnostics::COptionalApiHelper::PicRetrieveFileInfo(
                  (Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0,
                  v11,
                  0x100u,
                  &v21) >= 0 )
      {
        *(_QWORD *)&v22 = &unk_18024C3D0;
        *((_QWORD *)&v22 + 1) = v21;
        wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v23, &v22);
        if ( v12 )
        {
          v13 = *(_WORD **)(v12 + 8);
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          std::wstring::assign(v6, v13);
          v15 = *(_WORD **)v21;
          v16 = -1LL;
          do
            ++v16;
          while ( v15[v16] );
          std::wstring::assign(a4, v15);
          v17 = v6[3];
          if ( v17 < 8 )
            v18 = v6;
          else
            v18 = (_WORD *)*v6;
          v19 = v6[2];
          if ( v19 == 44 )
          {
            while ( *v18 == *v9 )
            {
              ++v18;
              ++v9;
              if ( !--v8 )
                goto LABEL_24;
            }
          }
          if ( v19 > 3 )
          {
            if ( v17 >= 8 )
              v6 = (_QWORD *)*v6;
            if ( *((_WORD *)v6 + 3) == 48 )
              *a5 = 0;
          }
        }
LABEL_24:
        if ( v24 )
          Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(v23[0], v23[1]);
      }
      std::wstring::_Tidy_deallocate_only(Src);
    }
  }
  else
  {
    *a5 = 0;
  }
  return std::wstring::_Tidy_deallocate_only(a2);
}
