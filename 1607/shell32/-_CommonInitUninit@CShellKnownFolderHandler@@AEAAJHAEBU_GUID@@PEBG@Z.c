/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x180355C5C
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180355C00 (-FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180355C20 (-FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetCachedIniForFolder @ 0x18010CC60 (GetCachedIniForFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        int a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  void *ppv[2]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&FOLDERID_Recent.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&FOLDERID_Recent.Data1 )
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)FOLDERID_Recent.Data4;
  if ( !v4 && a2 )
  {
    ppv[0] = 0LL;
    if ( (int)GetCachedIniForFolder(0LL, 0LL, a4, ppv) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, sz, 39);
      (*(void (__fastcall **)(void *, const wchar_t *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)ppv[0] + 80LL))(
        ppv[0],
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  }
  return 0LL;
}
