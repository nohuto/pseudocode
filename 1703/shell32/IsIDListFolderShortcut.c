/*
 * XREFs of IsIDListFolderShortcut @ 0x18018E9A8
 * Callers:
 *     CreateLinkToPidl @ 0x1801FAC68 (CreateLinkToPidl.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1801E999C (GetNamespaceCLSIDFromIDList.c)
 */

__int64 __fastcall IsIDListFolderShortcut(__int64 a1)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(a1, v5);
  v2 = 0;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    v3 = v5[0] - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( v5[0] == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = v5[1] - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
