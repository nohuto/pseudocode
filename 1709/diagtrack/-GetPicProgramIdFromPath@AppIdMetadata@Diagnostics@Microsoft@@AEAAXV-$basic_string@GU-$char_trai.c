/*
 * XREFs of ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800B2308
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B16DC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1800073C4 (IsPicRetrieveFileInfoPresent.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(
        __int64 a1,
        _QWORD *a2,
        char *a3,
        char *a4,
        _BYTE *a5)
{
  char *v6; // rdi
  __int64 v8; // rbp
  const wchar_t *v9; // r14
  _QWORD *v10; // rdx
  const void *v11; // rdx
  const void **v12; // rcx
  _WORD *v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  _WORD *v16; // rdx
  char *v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rcx
  char v21; // al
  _QWORD v23[3]; // [rsp+20h] [rbp-88h] BYREF
  char v24; // [rsp+38h] [rbp-70h]
  _QWORD *v25; // [rsp+40h] [rbp-68h]
  const void *Src[4]; // [rsp+48h] [rbp-60h] BYREF

  v23[1] = -2LL;
  v6 = a3;
  v25 = a2;
  v8 = 44LL;
  v9 = L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709";
  std::wstring::assign(a3, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  std::wstring::assign(a4, L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709", 0x2CuLL);
  *a5 = 1;
  if ( IsPicRetrieveFileInfoPresent() )
  {
    v10 = a2;
    if ( a2[3] >= 8uLL )
      v10 = (_QWORD *)*a2;
    if ( (unsigned int)_o__wcsnicmp(L"\\Device\\Mup\\", v10, 12LL) )
    {
      std::wstring::wstring((char *)Src, L"\\\\?\\GLOBALROOT");
      v11 = a2;
      if ( a2[3] >= 8uLL )
        v11 = (const void *)*a2;
      std::wstring::append(Src, v11, a2[2]);
      v23[0] = 0LL;
      v12 = Src;
      if ( Src[3] >= (const void *)8 )
        v12 = (const void **)Src[0];
      if ( (int)PicRetrieveFileInfo(v12, 256LL, v23) >= 0 )
      {
        v23[2] = v23;
        v24 = 1;
        if ( v23[0] )
        {
          v13 = *(_WORD **)(v23[0] + 8LL);
          v14 = -1LL;
          v15 = -1LL;
          do
            ++v15;
          while ( v13[v15] );
          std::wstring::assign(v6, v13, v15);
          v16 = *(_WORD **)v23[0];
          do
            ++v14;
          while ( v16[v14] );
          std::wstring::assign(a4, v16, v14);
          v17 = v6;
          v18 = *((_QWORD *)v6 + 3);
          if ( v18 >= 8 )
            v17 = *(char **)v6;
          v19 = *((_QWORD *)v6 + 2);
          if ( v19 == 44 )
          {
            v20 = v17 - (char *)L"0000da39a3ee5e6b4b0d3255bfef95601890afd80709";
            while ( *(const wchar_t *)((char *)v9 + v20) == *v9 )
            {
              ++v9;
              if ( !--v8 )
              {
                v21 = 0;
                goto LABEL_23;
              }
            }
          }
          v21 = 1;
LABEL_23:
          if ( v21 && v19 > 3 )
          {
            if ( v18 >= 8 )
              v6 = *(char **)v6;
            if ( *((_WORD *)v6 + 3) == 48 )
              *a5 = 0;
          }
        }
        PicFreeFileInfo();
      }
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
  }
  else
  {
    *a5 = 0;
  }
  return std::wstring::_Tidy_deallocate((__int64)a2);
}
