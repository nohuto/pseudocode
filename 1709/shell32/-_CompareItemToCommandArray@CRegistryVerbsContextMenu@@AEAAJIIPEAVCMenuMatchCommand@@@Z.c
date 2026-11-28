/*
 * XREFs of ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x18029A6AC
 * Callers:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18029A614 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18000C884 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x18029A410 (-Search@-$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18029AF34 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_CompareItemToCommandArray(
        struct _DSA **this,
        int i,
        unsigned int a3,
        HDSA *a4)
{
  unsigned int v8; // r9d
  int TypeOfItem; // ebx
  int v10; // esi
  const WCHAR *ItemPtr; // rax
  struct _DSA *v12; // rcx
  __int64 v13; // rbx
  PVOID v14; // rax
  const WCHAR *v15; // rax
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  void *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszStr2[260]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v21[260]; // [rsp+268h] [rbp+168h] BYREF

  memset_0(pszStr2, 0, 0x410uLL);
  TypeOfItem = CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, a3, pszStr2, v8);
  if ( TypeOfItem >= 0 )
  {
    v10 = CDSA_Base<MENU_COMMAND_MATCH>::Search(a4, pszStr2);
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, v10);
    if ( !ItemPtr || StrCmpICW(ItemPtr, pszStr2) )
    {
      v19[0] = 0LL;
      TypeOfItem = CRegistryVerbsContextMenu::_GetItem(
                     (CRegistryVerbsContextMenu *)this,
                     a3,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     v19);
      if ( TypeOfItem >= 0 )
      {
        v18 = 0LL;
        TypeOfItem = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v19[0]
                                                                                                + 24LL))(
                       v19[0],
                       0LL,
                       &BHID_AssociationArray,
                       &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                       &v18);
        if ( TypeOfItem >= 0 )
        {
          v12 = this[15];
          v13 = v18;
          v17 = 260;
          v14 = g_pfn_DSA_GetItemPtr(v12, i);
          TypeOfItem = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, WCHAR *, int *))(*(_QWORD *)v13 + 32LL))(
                         v13,
                         128LL,
                         2LL,
                         (__int64)v14 + 16,
                         v21,
                         &v17);
          if ( TypeOfItem >= 0 )
          {
            v15 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a4, 0);
            TypeOfItem = StrCmpICW(v15 + 260, v21) || DSA_InsertItem(*a4, v10, pszStr2) == -1;
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v19);
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)TypeOfItem;
}
