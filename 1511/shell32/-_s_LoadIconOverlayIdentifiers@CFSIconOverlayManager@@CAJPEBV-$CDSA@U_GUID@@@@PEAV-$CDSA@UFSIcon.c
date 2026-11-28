/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800B4A40
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800B1700 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x1800B1A30 (-GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800B35AC (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x1800B35DC (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800B4DA8 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x1800B4E28 (DCA_SHExtCoCreateInstance.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800C2CD0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x1801174D0 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, struct _DSA **a2)
{
  struct _DSA **v2; // rsi
  __int64 v3; // rdi
  int v4; // r14d
  struct _DSA *v5; // rax
  struct _DSA *v6; // r15
  struct _DSA *v7; // rbx
  int v8; // r12d
  __int128 *ItemPtr; // rax
  __int128 *v10; // r13
  int v11; // r8d
  HRESULT (__fastcall *v12)(CBaseOverlayHandler *, unsigned __int16 *, signed int, int *, unsigned int *); // rsi
  HRESULT OverlayInfo; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  struct _DSA *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  struct _DSA **v20; // [rsp+50h] [rbp-B0h]
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+88h] [rbp-78h] BYREF
  BOOL v29; // [rsp+290h] [rbp+190h] BYREF
  int v30[3]; // [rsp+294h] [rbp+194h] BYREF
  _BYTE v31[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v33[264]; // [rsp+390h] [rbp+290h] BYREF

  v20 = a2;
  v2 = a2;
  v3 = a1;
  v19 = a1;
  v18 = 0LL;
  v4 = 0;
  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    if ( CDSA_Base<FSIconOverlay>::Create(&v18, 15) && (v5 = g_pfn_DSA_Create(16, 4), (v6 = v5) != 0LL) )
    {
      DCA_InsertItem(v5, 0x7FFFFFFF, &CLSID_ErrorOverlayHandler);
      DCA_InsertItem(v6, 0x7FFFFFFF, &CLSID_SyncingOverlayHandler);
      _AddItemsFromKey(
        v6,
        -2147483646LL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
        0,
        0LL,
        0LL,
        0);
      v7 = v18;
      if ( *(int *)v6 >= 0 )
      {
        v8 = 0;
        if ( *(int *)v6 <= 0 )
          goto LABEL_27;
        while ( 1 )
        {
          ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(v6, v8);
          v10 = ItemPtr;
          if ( !v3 || (int)CDSA_Base<_GUID>::Search(v3, ItemPtr) < 0 )
          {
            *(_QWORD *)SecuritySet = 0LL;
            memset_0(&v23, 0, 0x228uLL);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ExternalOverlayDllLoad_Info);
            if ( (int)DCA_SHExtCoCreateInstance(
                        (_DWORD)v6,
                        v8,
                        v11,
                        (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                        (__int64)SecuritySet) >= 0 )
            {
              if ( SHPinDllOfCLSID(v10) )
              {
                v26 = -1;
                v29 = 0;
                v12 = *(HRESULT (__fastcall **)(CBaseOverlayHandler *, unsigned __int16 *, signed int, int *, unsigned int *))(**(_QWORD **)SecuritySet + 32LL);
                if ( v12 == CBaseOverlayHandler::GetOverlayInfo )
                  OverlayInfo = CBaseOverlayHandler::GetOverlayInfo(
                                  *(CBaseOverlayHandler **)SecuritySet,
                                  v33,
                                  260,
                                  v30,
                                  (unsigned int *)&v29);
                else
                  OverlayInfo = v12(*(CBaseOverlayHandler **)SecuritySet, v33, 260, v30, (unsigned int *)&v29);
                if ( OverlayInfo )
                {
                  v25 = -1;
                  SHStringFromGUIDW(v10, v31, 39LL);
                  v4 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v31);
                  if ( v4 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
                  {
                    if ( !(unsigned int)SHRegGetStringExW(
                                          (_DWORD)hKey,
                                          0,
                                          (unsigned int)L"DefaultIcon",
                                          2,
                                          (__int64)pszIconFile,
                                          260)
                      && pszIconFile[0] )
                    {
                      v24 = PathParseIconLocationW(pszIconFile);
                      v23 = *v10;
                      CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, SecuritySet);
                    }
                    v27 = 100;
                    RegCloseKey(hKey);
                  }
                }
                else
                {
                  if ( v29 )
                  {
                    StringCchCopyW((char *)pszIconFile, 260LL, (char *)v33);
                    v25 = -1;
                    v24 = (v29 & 2) != 0 ? v30[0] : 0;
                  }
                  v14 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 40LL))(
                          *(_QWORD *)SecuritySet,
                          &v27);
                  v15 = v27;
                  if ( v14 < 0 )
                    v15 = 100;
                  v27 = v15;
                  v23 = *v10;
                  CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, SecuritySet);
                }
              }
              else
              {
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
              }
              if ( v7 )
                v16 = *(_DWORD *)v7;
              else
                v16 = 0;
              if ( v16 >= 11 )
              {
LABEL_26:
                v2 = v20;
                goto LABEL_27;
              }
              v3 = v19;
            }
          }
          if ( ++v8 >= *(_DWORD *)v6 )
            goto LABEL_26;
        }
      }
      v4 = -2147467259;
LABEL_27:
      DSA_Destroy(v6);
      if ( v4 >= 0 )
      {
        *v2 = v7;
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = -2147024882;
    }
    CDSA_Base<FSIconOverlay>::DestroyCallback(&v18);
  }
  return (unsigned int)v4;
}
