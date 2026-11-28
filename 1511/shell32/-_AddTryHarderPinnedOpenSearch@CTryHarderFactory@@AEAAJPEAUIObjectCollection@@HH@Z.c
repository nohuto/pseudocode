/*
 * XREFs of ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180264728
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18025E4E0 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x18025E490 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     CreateTryHarderItemInternet @ 0x180265830 (CreateTryHarderItemInternet.c)
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedOpenSearch(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int a4)
{
  int v4; // esi
  struct IObjectCollection *v7; // rdi
  int v8; // r13d
  unsigned int i; // r14d
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v15[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszFirst[2088]; // [rsp+670h] [rbp+570h] BYREF

  v4 = 0;
  v7 = a2;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TryHarderPinnedOpenSearch) )
  {
    v8 = 1;
    for ( i = 0; (int)i <= a3; ++i )
    {
      if ( !v8 || v4 < 0 || a4 > a3 )
        break;
      v4 = StringCchPrintfW(v15, 260LL, L"OpenSearch%d", i);
      if ( v4 >= 0 )
      {
        if ( SHRegGetStringExW(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\Windows\\Explorer",
               v15,
               2u,
               pszFirst,
               0x824u) >= 0
          && pszFirst[0] )
        {
          v4 = StringCchPrintfW(v14, 260LL, L"OpenSearchLabel%d", i);
          if ( v4 >= 0
            && SHRegGetStringExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                 v14,
                 2u,
                 psz,
                 0x104u) >= 0 )
          {
            StrTrimW(psz, Str);
            if ( psz[0] )
            {
              if ( (unsigned int)IsValidOpenSearchTemplate(pszFirst) )
              {
                v4 = CreateTryHarderItemInternet(8LL, pszFirst, psz, &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &v12);
                if ( v4 >= 0 )
                {
                  v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v7->lpVtbl->AddObject)(v7, v12);
                  if ( v4 >= 0 )
                    ++a4;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                  v7 = a2;
                }
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
      }
    }
  }
  return (unsigned int)v4;
}
