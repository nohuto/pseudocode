/*
 * XREFs of ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x1804B4474
 * Callers:
 *     ?_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x1804B46B0 (-_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHAR.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetFoldersForKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 ***a3,
        unsigned int *a4)
{
  int String; // ebx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  DWORD v9; // eax
  void *v10; // rcx
  SIZE_T v11; // rax
  unsigned __int64 v12; // kr00_8
  DWORD v13; // eax
  DWORD v14; // edi
  unsigned __int64 v15; // r9
  int v16; // eax
  int i; // edi
  LPVOID *v18; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  DWORD cValues; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v23[24]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v24[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  String = StringCchPrintfW(SubKey, 260LL, L"%s\\%s", a1, a2);
  if ( String >= 0 )
  {
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
    String = v7;
    if ( v7 > 0 )
      String = (unsigned __int16)v7 | 0x80070000;
    if ( String >= 0 )
    {
      v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
      String = v8;
      if ( v8 > 0 )
        String = (unsigned __int16)v8 | 0x80070000;
      if ( String >= 0 )
      {
        v9 = cValues;
        if ( cValues )
        {
          v10 = (void *)cValues;
          *a3 = 0LL;
          v12 = v9;
          v11 = 8LL * v9;
          if ( is_mul_ok(v12, 8uLL) )
          {
            String = CTCoAllocPolicy::Alloc(v10, 1, v11, (void **)a3);
            if ( String >= 0 )
            {
              v13 = cValues;
              v14 = 0;
              *a4 = cValues;
              while ( v14 < v13 )
              {
                LODWORD(phkResult) = v14;
                String = StringCchPrintfW(v23, 17LL, L"%s%u", L"Folder", phkResult);
                if ( String >= 0 )
                {
                  String = SHRegGetStringEx(hKey, 0LL, v23, 2u, v24, 0x104u);
                  if ( String >= 0 )
                  {
                    v15 = -1LL;
                    do
                      ++v15;
                    while ( v24[v15] );
                    String = _AllocStringWorker<CTCoAllocPolicy>(
                               v14,
                               (__int64)&(*a3)[v14],
                               v24,
                               v15,
                               (__int64)phkResult,
                               (char **)&(*a3)[v14]);
                  }
                }
                ++v14;
                if ( String < 0 )
                  break;
                v13 = cValues;
              }
              v16 = 0;
              if ( String != -2147024637 )
                v16 = String;
              String = v16;
              if ( v16 < 0 )
              {
                for ( i = 0; ; ++i )
                {
                  v18 = (LPVOID *)*a3;
                  if ( String < 0 )
                    break;
                  CoTaskMemFree(v18[i]);
                }
                CoTaskMemFree(v18);
                *a3 = 0LL;
                *a4 = 0;
              }
            }
          }
          else
          {
            String = -2147024362;
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)String;
}
