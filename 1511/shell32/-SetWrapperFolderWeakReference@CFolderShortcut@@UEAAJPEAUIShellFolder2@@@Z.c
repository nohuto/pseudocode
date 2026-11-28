/*
 * XREFs of ?SetWrapperFolderWeakReference@CFolderShortcut@@UEAAJPEAUIShellFolder2@@@Z @ 0x180378F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x18037942C (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::SetWrapperFolderWeakReference(struct IUnknown *this, struct IShellFolder2 *a2)
{
  int Folder; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  Folder = CFolderShortcut::_GetFolder(this - 12, 0);
  if ( Folder >= 0 )
  {
    Folder = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))this[8].lpVtbl->QueryInterface)(
               this[8].lpVtbl,
               &GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
               &v6);
    if ( Folder >= 0 )
    {
      Folder = (*(__int64 (__fastcall **)(__int64, struct IShellFolder2 *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)Folder;
}
