/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180095500
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180097190 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180026188 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x180031CB0 (-GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z.c)
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180094FEC (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x180095B50 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180095BCC (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180095C20 (DCA_SHExtCoCreateInstance.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F9F58 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, struct _DSA **a2)
{
  struct _DSA **v2; // r13
  __int64 v3; // r12
  BOOL v4; // eax
  struct _DSA *v5; // rbx
  struct _DSA *v6; // rax
  struct _DSA *v7; // r14
  int v8; // r13d
  DWORD v9; // r12d
  bool v10; // di
  __int64 v11; // rax
  int v12; // esi
  int v13; // r15d
  int v14; // edi
  _QWORD *ItemPtr; // rcx
  int v16; // edi
  int v17; // r15d
  _OWORD *v18; // rax
  _OWORD *v19; // rsi
  __int64 v20; // rcx
  int v21; // r8d
  HRESULT (__fastcall *v22)(CBaseOverlayHandler *, unsigned __int16 *, signed int, int *, unsigned int *); // rax
  DWORD v24; // eax
  int v25; // eax
  int v26; // ecx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-C8h] BYREF
  HDSA hdsa; // [rsp+48h] [rbp-C0h] BYREF
  struct _DSA **v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+58h] [rbp-B0h]
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  CBaseOverlayHandler *v34; // [rsp+68h] [rbp-A0h] BYREF
  CBaseOverlayHandler *v35[2]; // [rsp+70h] [rbp-98h]
  int v36; // [rsp+80h] [rbp-88h]
  int v37; // [rsp+84h] [rbp-84h]
  int v38; // [rsp+88h] [rbp-80h]
  int v39; // [rsp+8Ch] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+90h] [rbp-78h] BYREF
  RESTRICTIONS pvData; // [rsp+298h] [rbp+190h] BYREF
  DWORD pcbData; // [rsp+29Ch] [rbp+194h] BYREF
  __int64 pitem; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v44; // [rsp+2A8h] [rbp+1A0h]
  GUID i; // [rsp+2B0h] [rbp+1A8h]
  WCHAR Name[64]; // [rsp+2C8h] [rbp+1C0h] BYREF
  WCHAR SubKey[80]; // [rsp+348h] [rbp+240h] BYREF
  unsigned __int16 v48[264]; // [rsp+3E8h] [rbp+2E0h] BYREF

  v2 = a2;
  v31 = a2;
  v3 = a1;
  v32 = a1;
  hdsa = 0LL;
  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    v4 = CDSA_Base<FSIconOverlay>::Create(&hdsa, 15);
    v5 = hdsa;
    if ( v4 && (v6 = g_pfn_DSA_Create(16, 4), (v7 = v6) != 0LL) )
    {
      DCA_InsertItem(v6, 0x7FFFFFFF, &CLSID_ErrorOverlayHandler);
      DCA_InsertItem(v7, 0x7FFFFFFF, &CLSID_SyncingOverlayHandler);
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
              0,
              0x20019u,
              &hKey) )
      {
        v8 = *(_DWORD *)v7;
        v9 = 0;
        for ( i = GUID_NULL; !RegEnumKeyW(hKey, v9, Name, 0x40u); ++v9 )
        {
          if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
          {
            pcbData = 4;
            if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
            {
              if ( (unsigned int)GUIDFromStringW(Name, &pitem)
                || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                && (unsigned int)GUIDFromStringW(Name, &pitem) )
              {
                if ( RegOpenKeyExW(
                       HKEY_LOCAL_MACHINE,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
                       0,
                       1u,
                       &phkResult)
                  || (v10 = SHRegValueExists(phkResult, Name, 0LL) != 0, RegCloseKey(phkResult), !v10) )
                {
                  v11 = pitem - *(_QWORD *)&i.Data1;
                  if ( pitem == *(_QWORD *)&i.Data1 )
                    v11 = v44 - *(_QWORD *)i.Data4;
                  v12 = *(_DWORD *)v7;
                  v13 = 0x7FFFFFFF;
                  if ( !v11 )
                    v13 = v8;
                  v14 = 0;
                  if ( v12 <= 0 )
                  {
LABEL_23:
                    DSA_InsertItem(v7, v13, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr(v7, v14);
                      if ( pitem == *ItemPtr && v44 == ItemPtr[1] )
                        break;
                      if ( ++v14 >= v12 )
                        goto LABEL_23;
                    }
                  }
                }
              }
            }
            RegCloseKey(hkey);
          }
        }
        RegCloseKey(hKey);
        v3 = v32;
        v2 = v31;
      }
      v16 = (*(int *)v7 >> 31) & 0x80004005;
      if ( *(int *)v7 >> 31 != -1 )
      {
        v17 = 0;
        if ( *(int *)v7 > 0 )
        {
          do
          {
            v18 = g_pfn_DSA_GetItemPtr(v7, v17);
            v19 = v18;
            if ( !v3 || (int)CDSA_Base<_GUID>::Search(v3, v18) < 0 )
            {
              memset_0(&v34, 0, 0x230uLL);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                McTemplateU0(v20, (__int64)&Shell32_ExternalOverlayDllLoad_Info);
              if ( (int)DCA_SHExtCoCreateInstance(
                          (_DWORD)v7,
                          v17,
                          v21,
                          (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                          (__int64)&v34) >= 0 )
              {
                if ( SHPinDllOfCLSID(v19) )
                {
                  pvData = REST_NONE;
                  v38 = -1;
                  v22 = *(HRESULT (__fastcall **)(CBaseOverlayHandler *, unsigned __int16 *, signed int, int *, unsigned int *))(*(_QWORD *)v34 + 32LL);
                  if ( v22 == CBaseOverlayHandler::GetOverlayInfo
                     ? CBaseOverlayHandler::GetOverlayInfo(v34, v48, 260, (int *)&pcbData, (unsigned int *)&pvData)
                     : ((__int64 (__fastcall *)(CBaseOverlayHandler *, unsigned __int16 *, __int64, DWORD *, RESTRICTIONS *))v22)(
                         v34,
                         v48,
                         260LL,
                         &pcbData,
                         &pvData) )
                  {
                    v37 = -1;
                    SHStringFromGUIDW(v19, Name, 39LL);
                    v16 = StringCchPrintfW(SubKey, 79LL, L"CLSID\\%s", Name);
                    if ( v16 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) )
                    {
                      if ( !SHRegGetStringEx(phkResult, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u) && pszIconFile[0] )
                      {
                        v36 = PathParseIconLocationW(pszIconFile);
                        *(_OWORD *)v35 = *v19;
                        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v34);
                      }
                      v39 = 100;
                      RegCloseKey(phkResult);
                    }
                  }
                  else
                  {
                    if ( (pvData & 1) != 0 )
                    {
                      StringCchCopyW(pszIconFile, 0x104uLL, v48);
                      v24 = 0;
                      v37 = -1;
                      if ( (pvData & 2) != 0 )
                        v24 = pcbData;
                      v36 = v24;
                    }
                    v25 = (*(__int64 (__fastcall **)(CBaseOverlayHandler *, int *))(*(_QWORD *)v34 + 40LL))(v34, &v39);
                    v26 = v39;
                    if ( v25 < 0 )
                      v26 = 100;
                    v39 = v26;
                    *(_OWORD *)v35 = *v19;
                    DSA_InsertItem(v5, 0x7FFFFFFF, &v34);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(CBaseOverlayHandler *))(*(_QWORD *)v34 + 16LL))(v34);
                }
                if ( v5 && *(int *)v5 >= 11 )
                  break;
              }
            }
            ++v17;
          }
          while ( v17 < *(_DWORD *)v7 );
          v2 = v31;
        }
      }
      DSA_Destroy(v7);
      if ( v16 >= 0 )
      {
        *v2 = v5;
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = -2147024882;
    }
    if ( v5 )
      g_pfn_DSA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    return (unsigned int)v16;
  }
  return 0LL;
}
