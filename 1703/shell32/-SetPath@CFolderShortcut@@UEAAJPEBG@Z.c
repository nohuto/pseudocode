/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x180355490
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180355ADC (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const unsigned __int16 *a2)
{
  int Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( Link >= 0 && PathIsDirectoryW(a2) )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 160LL))(
             *((_QWORD *)this + 19),
             a2);
    Pidl_Set((volatile __int64 *)this + 15, 0LL);
  }
  return (unsigned int)Link;
}
