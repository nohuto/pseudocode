/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x180378C40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1803794E8 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const char *a2)
{
  int LinkA; // ebx

  LinkA = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( LinkA >= 0 && PathIsDirectoryA(a2) )
  {
    LinkA = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 160LL))(
              *((_QWORD *)this + 21),
              a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)LinkA;
}
