/*
 * XREFs of ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x180157530
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x180155C78 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180155FE0 (-GetHistory@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     SHRegAllocDataW @ 0x180216428 (SHRegAllocDataW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  char *v2; // rax
  __int64 v3; // rdx
  _WORD *v4; // rcx
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  int *v10; // [rsp+28h] [rbp-E0h]
  int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v15[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v14 = -2LL;
  v2 = (char *)this + 232;
  v3 = 5LL;
  do
  {
    *((_QWORD *)v2 + 2) = 0LL;
    if ( *((_QWORD *)v2 + 3) < 8uLL )
      v4 = v2;
    else
      v4 = *(_WORD **)v2;
    *v4 = 0;
    v2 += 32;
    --v3;
  }
  while ( v3 );
  v5 = 0;
  while ( 1 )
  {
    LODWORD(v10) = v5;
    v6 = StringCchPrintfW(v15, 260LL, L"%s%u", L"BackgroundHistoryPath", v10);
    v7 = v6;
    if ( v6 < 0 )
      break;
    *(_QWORD *)v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v12 = -1LL;
    v13 = -1LL;
    v10 = v11;
    v8 = SHRegAllocDataW(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers", v15);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        208LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundhistory.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      return v7;
    }
    std::wstring::assign((__int64)this + 32 * v5 + 232, *(__int64 *)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    if ( ++v5 >= 5 )
      return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    205LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundhistory.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
