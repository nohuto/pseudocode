/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z @ 0x1802148EC
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1803C2270 (-FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1803C2290 (-FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetCachedIniForFolder @ 0x180058060 (GetCachedIniForFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        int a2,
        const struct _GUID *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  void *v6[2]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v4 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&FOLDERID_Recent.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&FOLDERID_Recent.Data1 )
    v4 = *(_QWORD *)a3->Data4 - *(_QWORD *)FOLDERID_Recent.Data4;
  if ( !v4 && a2 )
  {
    v6[0] = 0LL;
    if ( (int)GetCachedIniForFolder(0LL, 0LL, a4, v6) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, sz, 39);
      (*(void (__fastcall **)(void *, const char *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)v6[0] + 80LL))(
        v6[0],
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v6);
  }
  return 0LL;
}
