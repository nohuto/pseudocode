/*
 * XREFs of ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x180061598
 * Callers:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x180061558 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180061AE8 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CPLD_GetRegModulesWorker(char a1, struct ControlData *a2)
{
  DWORD v2; // edi
  const WCHAR *v3; // rbx
  HLOCAL v6; // rax
  _BYTE *v7; // rcx
  DWORD v8; // ecx
  int v9; // r8d
  HDPA v10; // rax
  _DWORD *v11; // rbx
  DWORD pcbData; // [rsp+30h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  int pvData; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
  if ( a1 || (unsigned int)IsOS_OS_WOW6432() )
    v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v3, 0, 0x20019u, &hkey) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Presentation LCID", 0LL, 0LL, &pvData, &pcbData)
      && pvData == GetUserDefaultUILanguage()
      && !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, 0LL, &pcbData) )
    {
      if ( pcbData )
      {
        v6 = LocalAlloc(0x40u, pcbData);
        *((_QWORD *)a2 + 2) = v6;
        if ( v6 )
        {
          if ( !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, v6, &pcbData) )
          {
            if ( a1 || (v7 = (_BYTE *)*((_QWORD *)a2 + 2), (v7[4] & 2) != 0) )
            {
              v8 = 0;
              if ( pcbData )
              {
                while ( 1 )
                {
                  v9 = *(_DWORD *)(*((_QWORD *)a2 + 2) + v8);
                  if ( (unsigned int)(v9 - 36) > 0x810 )
                    break;
                  v8 += v9;
                  if ( v8 >= pcbData )
                  {
                    if ( v8 <= pcbData )
                      goto LABEL_16;
                    break;
                  }
                }
                LocalFree(*((HLOCAL *)a2 + 2));
                *((_QWORD *)a2 + 2) = 0LL;
              }
LABEL_16:
              if ( *((_QWORD *)a2 + 2) )
              {
                v10 = g_pfn_DPA_Create(32);
                *((_QWORD *)a2 + 3) = v10;
                if ( v10 )
                {
                  if ( pcbData )
                  {
                    do
                    {
                      v11 = (_DWORD *)(*((_QWORD *)a2 + 2) + v2);
                      v11[1] |= 1u;
                      DPA_InsertPtr(*((HDPA *)a2 + 3), 0x7FFFFFFF, v11);
                      v2 += *v11;
                    }
                    while ( v2 < pcbData );
                  }
                  *((_DWORD *)a2 + 8) = **((_DWORD **)a2 + 3);
                }
              }
            }
            else
            {
              LocalFree(v7);
              *((_QWORD *)a2 + 2) = 0LL;
            }
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
}
