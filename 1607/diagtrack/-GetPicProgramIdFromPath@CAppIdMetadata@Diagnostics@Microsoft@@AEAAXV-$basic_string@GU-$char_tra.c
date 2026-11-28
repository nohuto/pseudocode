/*
 * XREFs of ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800201A0
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18001FBD4 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?at@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAG_K@Z @ 0x18002D770 (-at@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAG_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18002D79C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 *     ?IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003F56C (-IsPicFreeFileInfoPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18003F590 (-PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _FILE_INFO *v14; // [rsp+28h] [rbp-41h] BYREF
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::Diagnostics::COptionalApiHelper *v16[2]; // [rsp+40h] [rbp-29h] BYREF
  char v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+58h] [rbp-11h]
  _QWORD *v19; // [rsp+60h] [rbp-9h]
  unsigned __int16 *v20[4]; // [rsp+68h] [rbp-1h] BYREF

  v18 = -2LL;
  v19 = a2;
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709");
  *a5 = 1;
  if ( Microsoft::Diagnostics::COptionalApiHelper::IsPicFreeFileInfoPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40) )
  {
    if ( a2[3] < 8uLL )
      v9 = a2;
    else
      v9 = (_QWORD *)*a2;
    if ( (unsigned int)_o__wcsnicmp(L"\\Device\\Mup\\", v9, 12LL) )
    {
      std::wstring::wstring(v20, L"\\\\?\\GLOBALROOT");
      std::wstring::append(v20, a2, 0LL, -1LL, v14, v15);
      v14 = 0LL;
      v10 = (const unsigned __int16 *)v20;
      if ( v20[3] >= (unsigned __int16 *)8 )
        v10 = v20[0];
      if ( (int)Microsoft::Diagnostics::COptionalApiHelper::PicRetrieveFileInfo(
                  (Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40,
                  v10,
                  0x100u,
                  &v14) >= 0 )
      {
        *(_QWORD *)&v15 = &unk_1801CEE40;
        *((_QWORD *)&v15 + 1) = v14;
        wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v16, &v15);
        if ( v12 )
        {
          std::wstring::assign(a3, *(_QWORD *)(v12 + 8));
          std::wstring::assign(a4, *(_QWORD *)v14);
          if ( (unsigned int)std::wstring::compare(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709") )
          {
            v11 = 3LL;
            if ( *(_QWORD *)(a3 + 16) > 3uLL && *(_WORD *)std::wstring::at(a3) == 48 )
              *a5 = 0;
          }
        }
        if ( v17 )
          Microsoft::Diagnostics::COptionalApiHelper::PicFreeFileInfo(v16[0], v16[1]);
      }
      LOBYTE(v11) = 1;
      std::wstring::_Tidy(v20, v11, 0LL);
    }
  }
  else
  {
    *a5 = 0;
  }
  LOBYTE(v8) = 1;
  return std::wstring::_Tidy(a2, v8, 0LL);
}
