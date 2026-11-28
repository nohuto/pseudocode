/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800338A0
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18004FB70 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180023B64 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x180033E28 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180033EA0 (DCA_SHExtCoCreateInstance.c)
 *     ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x18004FE50 (-GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800C179C (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     SHRestricted @ 0x1800CF300 (SHRestricted.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F8EC8 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, struct _DSA **a2)
{
  struct _DSA **v2; // r13
  struct _DSA *v4; // rax
  struct _DSA *v5; // rdi
  int v6; // r13d
  DWORD v7; // r15d
  bool v8; // bl
  __int64 v9; // rax
  int v10; // esi
  int v11; // r14d
  int v12; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v14; // rax
  struct _DSA *v15; // rbx
  int v16; // r15d
  int v17; // esi
  _OWORD *v18; // rax
  _OWORD *v19; // r14
  __int64 v20; // rcx
  int v21; // r8d
  int (*v22)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *); // rax
  DWORD v24; // eax
  HDSA hdsa; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  struct _DSA **v29; // [rsp+50h] [rbp-B8h]
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  CBaseOverlayHandler *v31; // [rsp+68h] [rbp-A0h] BYREF
  CBaseOverlayHandler *v32[2]; // [rsp+70h] [rbp-98h]
  int v33; // [rsp+80h] [rbp-88h]
  int v34; // [rsp+84h] [rbp-84h]
  int v35; // [rsp+88h] [rbp-80h]
  int v36; // [rsp+8Ch] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+90h] [rbp-78h] BYREF
  RESTRICTIONS pvData; // [rsp+298h] [rbp+190h] BYREF
  DWORD pcbData; // [rsp+29Ch] [rbp+194h] BYREF
  __int64 pitem; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v41; // [rsp+2A8h] [rbp+1A0h]
  GUID i; // [rsp+2B0h] [rbp+1A8h]
  WCHAR Name[64]; // [rsp+2C8h] [rbp+1C0h] BYREF
  WCHAR SubKey[80]; // [rsp+348h] [rbp+240h] BYREF
  unsigned __int16 v45[264]; // [rsp+3E8h] [rbp+2E0h] BYREF

  v2 = a2;
  v29 = a2;
  hdsa = 0LL;
  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(&hdsa, 15LL) && (v4 = g_pfn_DSA_Create(16, 4), (v5 = v4) != 0LL) )
    {
      DCA_InsertItem(v4, 0x7FFFFFFF, &CLSID_ErrorOverlayHandler);
      DCA_InsertItem(v5, 0x7FFFFFFF, &CLSID_SyncingOverlayHandler);
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
              0,
              0x20019u,
              &hKey) )
      {
        v6 = *(_DWORD *)v5;
        v7 = 0;
        for ( i = GUID_NULL; !RegEnumKeyW(hKey, v7, Name, 0x40u); ++v7 )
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
                  || (v8 = SHRegValueExists(phkResult, Name, 0LL) != 0, RegCloseKey(phkResult), !v8) )
                {
                  v9 = pitem - *(_QWORD *)&i.Data1;
                  if ( pitem == *(_QWORD *)&i.Data1 )
                    v9 = v41 - *(_QWORD *)i.Data4;
                  v10 = *(_DWORD *)v5;
                  v11 = 0x7FFFFFFF;
                  if ( !v9 )
                    v11 = v6;
                  v12 = 0;
                  if ( v10 <= 0 )
                  {
LABEL_23:
                    DSA_InsertItem(v5, v11, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr(v5, v12);
                      v14 = pitem - *ItemPtr;
                      if ( !v14 )
                        v14 = v41 - ItemPtr[1];
                      if ( !v14 )
                        break;
                      if ( ++v12 >= v10 )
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
        v2 = v29;
      }
      v15 = hdsa;
      if ( *(int *)v5 < 0 )
      {
        v16 = -2147467259;
      }
      else
      {
        v16 = 0;
        v17 = 0;
        if ( *(int *)v5 > 0 )
        {
          do
          {
            v18 = g_pfn_DSA_GetItemPtr(v5, v17);
            v19 = v18;
            if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, v18) < 0 )
            {
              memset_0(&v31, 0, 0x230uLL);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                TemplateEventDescriptor(v20, &Shell32_ExternalOverlayDllLoad_Info);
              if ( (int)DCA_SHExtCoCreateInstance(
                          (_DWORD)v5,
                          v17,
                          v21,
                          (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                          (__int64)&v31) >= 0 )
              {
                if ( SHPinDllOfCLSID(v19) )
                {
                  pvData = REST_NONE;
                  v35 = -1;
                  v22 = *(int (**)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *))(*(_QWORD *)v31 + 32LL);
                  if ( v22 == CBaseOverlayHandler::GetOverlayInfo
                     ? CBaseOverlayHandler::GetOverlayInfo(v31, v45, 260, (int *)&pcbData, (unsigned int *)&pvData)
                     : ((__int64 (__fastcall *)(CBaseOverlayHandler *, unsigned __int16 *, __int64, DWORD *, RESTRICTIONS *))v22)(
                         v31,
                         v45,
                         260LL,
                         &pcbData,
                         &pvData) )
                  {
                    v34 = -1;
                    SHStringFromGUIDW(v19, Name, 39LL);
                    v16 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", Name);
                    if ( v16 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &phkResult) )
                    {
                      if ( !(unsigned int)SHRegGetStringEx(phkResult, 0LL, L"DefaultIcon", 2, pszIconFile, 0x104u)
                        && pszIconFile[0] )
                      {
                        v33 = PathParseIconLocationW(pszIconFile);
                        *(_OWORD *)v32 = *v19;
                        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v31);
                      }
                      v36 = 100;
                      RegCloseKey(phkResult);
                    }
                  }
                  else
                  {
                    if ( (pvData & 1) != 0 )
                    {
                      StringCchCopyW(pszIconFile, 0x104uLL, v45);
                      v24 = 0;
                      v34 = -1;
                      if ( (pvData & 2) != 0 )
                        v24 = pcbData;
                      v33 = v24;
                    }
                    if ( (*(int (__fastcall **)(CBaseOverlayHandler *, int *))(*(_QWORD *)v31 + 40LL))(v31, &v36) < 0 )
                      v36 = 100;
                    *(_OWORD *)v32 = *v19;
                    DSA_InsertItem(v15, 0x7FFFFFFF, &v31);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(CBaseOverlayHandler *))(*(_QWORD *)v31 + 16LL))(v31);
                }
                if ( v15 && *(int *)v15 >= 11 )
                  break;
              }
            }
            ++v17;
          }
          while ( v17 < *(_DWORD *)v5 );
          v2 = v29;
        }
      }
      DSA_Destroy(v5);
      if ( v16 >= 0 )
      {
        *v2 = v15;
        return (unsigned int)v16;
      }
    }
    else
    {
      v15 = hdsa;
      v16 = -2147024882;
    }
    if ( v15 )
      g_pfn_DSA_DestroyCallback(v15, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    return (unsigned int)v16;
  }
  return 0LL;
}
