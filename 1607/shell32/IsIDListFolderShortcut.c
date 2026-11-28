/*
 * XREFs of IsIDListFolderShortcut @ 0x1803E82E4
 * Callers:
 *     CreateLinkToPidl @ 0x1802E10B0 (CreateLinkToPidl.c)
 * Callees:
 *     GetNamespaceCLSIDFromIDList @ 0x18010CABC (GetNamespaceCLSIDFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall IsIDListFolderShortcut(const ITEMIDLIST *a1)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  GUID v5; // [rsp+20h] [rbp-28h] BYREF

  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(a1, &v5);
  v2 = 0;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
