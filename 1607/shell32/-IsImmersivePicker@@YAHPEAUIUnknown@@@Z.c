/*
 * XREFs of ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x18013A500
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18013FD14 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801409FC (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180140BA4 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18036C8A0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18038D330 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsImmersivePicker(IUnknown *punk)
{
  BOOL v2; // ebx
  void *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  ppvOut = 0LL;
  if ( punk )
  {
    v2 = IUnknown_QueryService(punk, &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &ppvOut) >= 0;
    v3 = ppvOut;
  }
  if ( v3 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
