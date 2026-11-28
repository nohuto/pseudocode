/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x180252D98
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18030E22C (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18030E458 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18030E4F0 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r14
  struct _DSA *v8; // rsi
  DWORD v9; // r13d
  BOOL inserted; // r15d
  BOOL v11; // edi
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  int v14; // r13d
  _BOOL8 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rax
  int Icon; // eax
  UINT v23; // edx
  DWORD v25; // [rsp+30h] [rbp-D0h]
  HKEY v28; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v29; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  int v33; // [rsp+C0h] [rbp-40h]
  CLSID v34; // [rsp+C4h] [rbp-3Ch] BYREF
  WCHAR SubKey[32]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR psz[264]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR v38[264]; // [rsp+540h] [rbp+440h] BYREF
  unsigned __int16 v39[264]; // [rsp+750h] [rbp+650h] BYREF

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
        v25 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v29) )
            {
              v11 = StrCmpICW(Name, L"WebSearch") == 0;
              if ( SHRegGetStringEx(v29, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                StringCchPrintfW(SubKey, 32LL, L"%d");
                if ( !RegOpenKeyExW(v29, SubKey, 0, 0x2000000u, &v28) )
                {
                  v14 = 0;
                  v15 = v11;
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v28, v12, v39, v13) < 0 )
                      goto LABEL_35;
                    SHCLSIDFromString(psz, &pclsid);
                    v33 = v14;
                    if ( SHRegGetStringEx(v28, L"SearchGUID", 0LL, 2u, v38, 0x104u) < 0 )
                      v34 = GUID_NULL;
                    else
                      SHCLSIDFromString(v38, &v34);
                    v16 = *(_QWORD *)&v34.Data1;
                    v17 = *(_QWORD *)v34.Data4;
                    v18 = *(_QWORD *)&v34.Data1 - SRCID_SFindComputer;
                    if ( *(_QWORD *)&v34.Data1 == SRCID_SFindComputer )
                      v18 = *(_QWORD *)v34.Data4 - 0x7DA68BC9A0002091LL;
                    if ( !v18 )
                    {
                      if ( !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_36;
                      v17 = *(_QWORD *)v34.Data4;
                      v16 = *(_QWORD *)&v34.Data1;
                    }
                    v19 = v16 - *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1;
                    if ( v16 == *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1 )
                      v19 = v17 - *(_QWORD *)GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data4;
                    if ( v19 )
                    {
                      v20 = 0;
                      goto LABEL_24;
                    }
                    v20 = 1;
                    if ( !SHRestricted(REST_NOFIND) )
                    {
                      v17 = *(_QWORD *)v34.Data4;
                      v16 = *(_QWORD *)&v34.Data1;
LABEL_24:
                      v21 = v16 - SRCID_SFindPrinter;
                      if ( !v21 )
                        v21 = v17 - 0x7DA68BC9A0002391LL;
                      if ( !v21 )
                        goto LABEL_36;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi.fMask, 0, 0x4CuLL);
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v28);
                        mi.dwTypeData = v39;
                        mi.dwItemData = Icon;
                        if ( inserted || !v20 )
                        {
                          v23 = 0x7FFFFFFF;
                          if ( v15 )
                            v23 = inserted;
                          InsertMenuItemW(a2, v23, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_37:
                          v9 = v25;
                          break;
                        }
                      }
LABEL_35:
                      RegCloseKey(v28);
                    }
LABEL_36:
                    StringCchPrintfW(SubKey, 32LL, L"%d", (unsigned int)++v14);
                    if ( RegOpenKeyExW(v29, SubKey, 0, 0x2000000u, &v28) )
                      goto LABEL_37;
                  }
                }
              }
              RegCloseKey(v29);
            }
            v25 = ++v9;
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
