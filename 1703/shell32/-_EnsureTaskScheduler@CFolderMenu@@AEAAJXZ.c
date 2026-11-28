/*
 * XREFs of ?_EnsureTaskScheduler@CFolderMenu@@AEAAJXZ @ 0x180351C84
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180351EB8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CFolderMenu::_EnsureTaskScheduler(CFolderMenu *this)
{
  void **ppv; // rbx
  signed int result; // eax

  ppv = (void **)((char *)this + 136);
  result = *((_QWORD *)this + 17) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 17) )
  {
    result = IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_IShellTaskScheduler,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               ppv);
    if ( result < 0 )
      return CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  }
  return result;
}
