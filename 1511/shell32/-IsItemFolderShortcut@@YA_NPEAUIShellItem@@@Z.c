/*
 * XREFs of ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x1802159B0
 * Callers:
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x18028F5F0 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetItemNamespaceCLSID @ 0x18050AE1C (GetItemNamespaceCLSID.c)
 */

char __fastcall IsItemFolderShortcut(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // cl
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, v5);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
