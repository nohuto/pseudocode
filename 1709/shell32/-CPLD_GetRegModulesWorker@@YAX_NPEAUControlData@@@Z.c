/*
 * XREFs of ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800E077C
 * Callers:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800E0744 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E1BDC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CPLD_GetRegModulesWorker(char a1, struct ControlData *a2)
{
  DWORD v2; // edi
  const WCHAR *v3; // rbx
  HLOCAL v6; // rax
  DWORD v7; // ecx
  int v8; // r9d
  HDPA v9; // rax
  _DWORD *v10; // rbx
  _BYTE *v11; // rcx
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
            if ( a1 || (v11 = (_BYTE *)*((_QWORD *)a2 + 2), (v11[4] & 2) != 0) )
            {
              v7 = 0;
              if ( pcbData )
              {
                while ( 1 )
                {
                  v8 = *(_DWORD *)(v7 + *((_QWORD *)a2 + 2));
                  if ( (unsigned int)(v8 - 36) > 0x810 )
                    break;
                  v7 += v8;
                  if ( v7 >= pcbData )
                  {
                    if ( v7 <= pcbData )
                      goto LABEL_15;
                    break;
                  }
                }
                LocalFree(*((HLOCAL *)a2 + 2));
                *((_QWORD *)a2 + 2) = 0LL;
              }
LABEL_15:
              if ( *((_QWORD *)a2 + 2) )
              {
                v9 = g_pfn_DPA_Create(32);
                *((_QWORD *)a2 + 3) = v9;
                if ( v9 )
                {
                  if ( pcbData )
                  {
                    do
                    {
                      v10 = (_DWORD *)(*((_QWORD *)a2 + 2) + v2);
                      v10[1] |= 1u;
                      DPA_InsertPtr(*((HDPA *)a2 + 3), 0x7FFFFFFF, v10);
                      v2 += *v10;
                    }
                    while ( v2 < pcbData );
                  }
                  *((_DWORD *)a2 + 8) = **((_DWORD **)a2 + 3);
                }
              }
            }
            else
            {
              LocalFree(v11);
              *((_QWORD *)a2 + 2) = 0LL;
            }
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
}
