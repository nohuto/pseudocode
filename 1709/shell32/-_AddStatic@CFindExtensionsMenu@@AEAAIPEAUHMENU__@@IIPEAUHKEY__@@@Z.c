/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x1801883C4
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18025F494 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18025F6A4 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18025F738 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r13
  struct _DSA *v8; // rsi
  DWORD v9; // r12d
  BOOL inserted; // r14d
  int v11; // r13d
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rax
  int Icon; // eax
  UINT v21; // edx
  DWORD v23; // [rsp+30h] [rbp-D0h]
  _BOOL8 v25; // [rsp+40h] [rbp-C0h]
  HKEY v27; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v28; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  int v32; // [rsp+D0h] [rbp-30h]
  CLSID v33; // [rsp+D4h] [rbp-2Ch] BYREF
  WCHAR SubKey[32]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR psz[264]; // [rsp+340h] [rbp+240h] BYREF
  WCHAR v37[264]; // [rsp+550h] [rbp+450h] BYREF
  unsigned __int16 v38[264]; // [rsp+760h] [rbp+660h] BYREF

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
        v23 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v28) )
            {
              v25 = StrCmpICW(Name, L"WebSearch") == 0;
              if ( SHRegGetStringEx(v28, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                v11 = 0;
                StringCchPrintfW(SubKey, 32LL, L"%d", 0LL);
                if ( !RegOpenKeyExW(v28, SubKey, 0, 0x2000000u, &v27) )
                {
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v27, v12, v38, v13) < 0 )
                      goto LABEL_34;
                    SHCLSIDFromString(psz, &pclsid);
                    v32 = v11;
                    if ( SHRegGetStringEx(v27, L"SearchGUID", 0LL, 2u, v37, 0x104u) < 0 )
                      v33 = GUID_NULL;
                    else
                      SHCLSIDFromString(v37, &v33);
                    v14 = *(_QWORD *)&v33.Data1;
                    v15 = *(_QWORD *)v33.Data4;
                    v16 = *(_QWORD *)&v33.Data1 - SRCID_SFindComputer;
                    if ( *(_QWORD *)&v33.Data1 == SRCID_SFindComputer )
                      v16 = *(_QWORD *)v33.Data4 - 0x7DA68BC9A0002091LL;
                    if ( !v16 )
                    {
                      if ( !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_35;
                      v15 = *(_QWORD *)v33.Data4;
                      v14 = *(_QWORD *)&v33.Data1;
                    }
                    v17 = v14 - *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1;
                    if ( v14 == *(_QWORD *)&GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data1 )
                      v17 = v15 - *(_QWORD *)GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13.Data4;
                    if ( v17 )
                    {
                      v18 = 0;
                      goto LABEL_23;
                    }
                    v18 = 1;
                    if ( !SHRestricted(REST_NOFIND) )
                    {
                      v15 = *(_QWORD *)v33.Data4;
                      v14 = *(_QWORD *)&v33.Data1;
LABEL_23:
                      v19 = v14 - SRCID_SFindPrinter;
                      if ( !v19 )
                        v19 = v15 - 0x7DA68BC9A0002391LL;
                      if ( !v19 )
                        goto LABEL_35;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi.fMask, 0, 0x4CuLL);
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v27);
                        mi.dwTypeData = v38;
                        mi.dwItemData = Icon;
                        if ( inserted || !v18 )
                        {
                          v21 = 0x7FFFFFFF;
                          if ( v25 )
                            v21 = inserted;
                          InsertMenuItemW(a2, v21, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_36:
                          v9 = v23;
                          break;
                        }
                      }
LABEL_34:
                      RegCloseKey(v27);
                    }
LABEL_35:
                    StringCchPrintfW(SubKey, 32LL, L"%d", (unsigned int)++v11);
                    if ( RegOpenKeyExW(v28, SubKey, 0, 0x2000000u, &v27) )
                      goto LABEL_36;
                  }
                }
              }
              RegCloseKey(v28);
            }
            v23 = ++v9;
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
