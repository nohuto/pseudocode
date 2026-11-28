/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800DDCD0
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18010872C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18014ED74 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180061AE8 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CPLD_FlushRegModules(HDPA *a1)
{
  __int64 v2; // rsi
  BYTE *v3; // r15
  int v4; // ecx
  const WCHAR *v5; // rax
  BYTE *v6; // r12
  unsigned int v7; // edi
  char *Ptr; // rax
  unsigned int v9; // ebx
  const WCHAR *v10; // r13
  const WCHAR *v11; // r14
  const WCHAR *v12; // rax
  __int64 v13; // rbx
  INT_PTR v14; // r14
  unsigned int *v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+58h] [rbp-40h] BYREF
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = *(unsigned int *)a1[3];
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      v3 = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( v3 )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          v4 = 1;
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
        }
        else
        {
          v4 = 0;
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        }
        lpSubKey = v5;
        v6 = v3;
        v7 = 0;
        v17 = v4;
        while ( v7 < (unsigned int)v2 )
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(a1[3], v7);
          v9 = v7;
          if ( v7 >= (unsigned int)v2 )
            break;
          v10 = (const WCHAR *)(Ptr + 36);
          do
          {
            v11 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v9);
            if ( lstrcmpW(v10, v11 + 18) )
              break;
            if ( !*((_DWORD *)v11 + 6) && !v17 )
            {
              do
              {
                if ( ++v9 >= (unsigned int)v2 )
                  break;
                v12 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v9);
              }
              while ( !lstrcmpW(v10, v12 + 18) );
              v7 = v9;
              break;
            }
          }
          while ( ++v9 < (unsigned int)v2 );
          if ( v7 < v9 )
          {
            v13 = v9 - v7;
            v14 = v7;
            v7 += v13;
            do
            {
              v15 = (unsigned int *)g_pfn_DPA_GetPtr(a1[3], v14);
              if ( v15 )
              {
                memmove(v6, v15, *v15);
                v16 = *(unsigned int *)v6;
                *((_DWORD *)v6 + 1) |= 2u;
                v6 += v16;
              }
              ++v14;
              --v13;
            }
            while ( v13 );
          }
        }
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          LODWORD(lpSubKey) = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, (const BYTE *)&lpSubKey, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v3, (_DWORD)v6 - (_DWORD)v3);
          RegCloseKey(hKey);
        }
        LocalFree(v3);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}
