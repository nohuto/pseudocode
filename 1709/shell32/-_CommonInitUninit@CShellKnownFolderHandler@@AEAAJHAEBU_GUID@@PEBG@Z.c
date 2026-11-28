/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x18018FE10
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802BCCF0 (-FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802BCD00 (-FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetCachedIniForFolder @ 0x1801EA988 (GetCachedIniForFolder.c)
 */

__int64 __fastcall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        int a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  void *ppv; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&FOLDERID_Recent.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&FOLDERID_Recent.Data1 )
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)FOLDERID_Recent.Data4;
  if ( !v4 && a2 )
  {
    ppv = 0LL;
    if ( (int)GetCachedIniForFolder(0LL, 0LL, a4, &ppv) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, sz, 39);
      (*(void (__fastcall **)(void *, const wchar_t *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)ppv + 80LL))(
        ppv,
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
