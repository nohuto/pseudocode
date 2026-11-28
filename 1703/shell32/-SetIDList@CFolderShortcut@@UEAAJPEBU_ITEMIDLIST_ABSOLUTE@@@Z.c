/*
 * XREFs of ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180355250
 * Callers:
 *     ?SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180118FE0 (-SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180355ADC (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetIDList(CFolderShortcut *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( Link >= 0 )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(**((_QWORD **)this + 20) + 40LL))(
             *((_QWORD *)this + 20),
             a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)Link;
}
