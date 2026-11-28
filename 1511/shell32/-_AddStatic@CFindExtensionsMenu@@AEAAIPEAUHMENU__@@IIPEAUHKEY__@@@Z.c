/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1802C2BD8
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x1802C28EC (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x1802C2B18 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     SHLoadLegacyRegUIStringW @ 0x1804FB114 (SHLoadLegacyRegUIStringW.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r14
  struct _DSA *v8; // rsi
  DWORD v9; // r13d
  BOOL inserted; // r15d
  BOOL v11; // edi
  __int64 v12; // rdx
  int v13; // r13d
  _BOOL8 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  int Icon; // eax
  UINT v22; // edx
  DWORD v24; // [rsp+30h] [rbp-D0h]
  HKEY v27; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v28; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+C0h] [rbp-40h]
  CLSID v33; // [rsp+C4h] [rbp-3Ch] BYREF
  WCHAR SubKey[32]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR psz[264]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR v37[264]; // [rsp+540h] [rbp+440h] BYREF
  _BYTE v38[528]; // [rsp+750h] [rbp+650h] BYREF

  v6 = a3;
  v7 = this;
  if ( a3 <= a4 )
  {
    v8 = g_pfn_DSA_Create(36, 1);
    if ( v8 )
    {
      if ( !RegOpenKeyExW(hKey, L"Static", 0, 0x2000000u, &phkResult) )
      {
        v9 = 0;
        v24 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v28) )
            {
              v11 = StrCmpICW(Name, L"WebSearch") == 0;
              if ( SHRegGetStringExW(v28, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                StringCchPrintfW(SubKey, 32LL, L"%d");
                if ( !RegOpenKeyExW(v28, SubKey, 0, 0x2000000u, &v27) )
                {
                  v13 = 0;
                  v14 = v11;
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v27, v12, v38) < 0 )
                      goto LABEL_35;
                    SHCLSIDFromString(psz, &pclsid);
                    v32 = v13;
                    if ( SHRegGetStringExW(v27, L"SearchGUID", 0LL, 2u, v37, 0x104u) < 0 )
                      v33 = GUID_NULL;
                    else
                      SHCLSIDFromString(v37, &v33);
                    v15 = *(_QWORD *)&v33.Data1;
                    v16 = *(_QWORD *)v33.Data4;
                    v17 = *(_QWORD *)&v33.Data1 - SRCID_SFindComputer;
                    if ( *(_QWORD *)&v33.Data1 == SRCID_SFindComputer )
                      v17 = *(_QWORD *)v33.Data4 - 0x7DA68BC9A0002091LL;
                    if ( !v17 )
                    {
                      if ( !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_36;
                      v16 = *(_QWORD *)v33.Data4;
                      v15 = *(_QWORD *)&v33.Data1;
                    }
                    v18 = v15 - *(_QWORD *)&CLSID_ShellSearchExt.Data1;
                    if ( v15 == *(_QWORD *)&CLSID_ShellSearchExt.Data1 )
                      v18 = v16 - *(_QWORD *)CLSID_ShellSearchExt.Data4;
                    if ( v18 )
                    {
                      v19 = 0;
                      goto LABEL_24;
                    }
                    v19 = 1;
                    if ( !SHRestricted(REST_NOFIND) )
                    {
                      v16 = *(_QWORD *)v33.Data4;
                      v15 = *(_QWORD *)&v33.Data1;
LABEL_24:
                      v20 = v15 - SRCID_SFindPrinter;
                      if ( !v20 )
                        v20 = v16 - 0x7DA68BC9A0002391LL;
                      if ( !v20 )
                        goto LABEL_36;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi.fMask, 0, 0x4CuLL);
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v27);
                        mi.dwTypeData = (LPWSTR)v38;
                        mi.dwItemData = Icon;
                        if ( inserted || !v19 )
                        {
                          v22 = 0x7FFFFFFF;
                          if ( v14 )
                            v22 = inserted;
                          InsertMenuItemW(a2, v22, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_37:
                          v9 = v24;
                          break;
                        }
                      }
LABEL_35:
                      RegCloseKey(v27);
                    }
LABEL_36:
                    StringCchPrintfW(SubKey, 32LL, L"%d", (unsigned int)++v13);
                    if ( RegOpenKeyExW(v28, SubKey, 0, 0x2000000u, &v27) )
                      goto LABEL_37;
                  }
                }
              }
              RegCloseKey(v28);
            }
            v24 = ++v9;
          }
          while ( !RegEnumKeyW(phkResult, v9, Name, 0x104u) );
          v7 = this;
        }
        RegCloseKey(phkResult);
      }
      *((_QWORD *)v7 + 4) = v8;
    }
  }
  return v6;
}
