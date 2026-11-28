/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180077B88
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800FDF70 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x18006FCC8 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     DCA_SHExtCoCreateInstance @ 0x180077E5C (DCA_SHExtCoCreateInstance.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180077EB0 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180077EE0 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18008000C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18009D220 (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x1800FB3E0 (-GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  int v4; // edi
  struct _DSA *v5; // rax
  struct _DSA *v6; // rsi
  _DWORD *v7; // rbx
  int v8; // r14d
  __int128 *ItemPtr; // rax
  __int128 *v10; // r15
  __int64 v11; // rcx
  int v12; // r8d
  int (*v13)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *); // rax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  _DWORD *v19; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v20; // [rsp+48h] [rbp-B8h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  CBaseOverlayHandler *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+7Ch] [rbp-84h]
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszIconFile[260]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+290h] [rbp+190h] BYREF
  int v30[3]; // [rsp+294h] [rbp+194h] BYREF
  _BYTE v31[80]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR SubKey[80]; // [rsp+2F0h] [rbp+1F0h] BYREF
  unsigned __int16 v33[264]; // [rsp+390h] [rbp+290h] BYREF

  v20 = a2;
  v2 = a2;
  v19 = 0LL;
  v4 = 0;
  if ( g_fLoadExternalOverlays && g_fOverlaysEnabled )
  {
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(&v19, 15LL) && (v5 = g_pfn_DSA_Create(16, 4), (v6 = v5) != 0LL) )
    {
      DCA_InsertItem(v5, 0x7FFFFFFF, &CLSID_ErrorOverlayHandler);
      DCA_InsertItem(v6, 0x7FFFFFFF, &CLSID_SyncingOverlayHandler);
      _AddItemsFromKey(
        v6,
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
        0,
        0LL,
        0LL,
        0);
      v7 = v19;
      if ( *(int *)v6 < 0 )
      {
        v4 = -2147467259;
      }
      else
      {
        v8 = 0;
        if ( *(int *)v6 > 0 )
        {
          do
          {
            ItemPtr = (__int128 *)g_pfn_DSA_GetItemPtr(v6, v8);
            v10 = ItemPtr;
            if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, ItemPtr) < 0 )
            {
              memset_0(&v22, 0, 0x230uLL);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                TemplateEventDescriptor(v11, &Shell32_ExternalOverlayDllLoad_Info);
              if ( (int)DCA_SHExtCoCreateInstance(
                          (_DWORD)v6,
                          v8,
                          v12,
                          (unsigned int)&GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                          (__int64)&v22) >= 0 )
              {
                if ( SHPinDllOfCLSID(v10) )
                {
                  v26 = -1;
                  v29 = 0;
                  v13 = *(int (**)(CBaseOverlayHandler *__hidden, unsigned __int16 *, int, int *, unsigned int *))(*(_QWORD *)v22 + 32LL);
                  if ( v13 == CBaseOverlayHandler::GetOverlayInfo
                     ? CBaseOverlayHandler::GetOverlayInfo(v22, v33, 260, v30, &v29)
                     : ((__int64 (__fastcall *)(CBaseOverlayHandler *, unsigned __int16 *, __int64, int *, unsigned int *))v13)(
                         v22,
                         v33,
                         260LL,
                         v30,
                         &v29) )
                  {
                    v25 = -1;
                    SHStringFromGUIDW(v10, v31, 39LL);
                    v4 = StringCchPrintfW(SubKey, 0x4FuLL, L"CLSID\\%s", v31);
                    if ( v4 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
                    {
                      if ( !SHRegGetStringEx(hKey, 0LL, L"DefaultIcon", 2u, pszIconFile, 0x104u) && pszIconFile[0] )
                      {
                        v24 = PathParseIconLocationW(pszIconFile);
                        v23 = *v10;
                        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v19, &v22);
                      }
                      v27 = 100;
                      RegCloseKey(hKey);
                    }
                  }
                  else
                  {
                    if ( (v29 & 1) != 0 )
                    {
                      StringCchCopyW(pszIconFile, 0x104uLL, v33);
                      v25 = -1;
                      v24 = (v29 & 2) != 0 ? v30[0] : 0;
                    }
                    v15 = (*(__int64 (__fastcall **)(CBaseOverlayHandler *, int *))(*(_QWORD *)v22 + 40LL))(v22, &v27);
                    v16 = v27;
                    if ( v15 < 0 )
                      v16 = 100;
                    v27 = v16;
                    v23 = *v10;
                    CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v19, &v22);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(CBaseOverlayHandler *))(*(_QWORD *)v22 + 16LL))(v22);
                }
                v17 = v7 ? *v7 : 0;
                if ( v17 >= 11 )
                  break;
              }
            }
            ++v8;
          }
          while ( v8 < *(_DWORD *)v6 );
          v2 = v20;
        }
      }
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
    CDSA_Base<FSIconOverlay>::DestroyCallback(&v19);
  }
  return (unsigned int)v4;
}
