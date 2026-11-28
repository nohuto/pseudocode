/*
 * XREFs of ?SetShellFolder@CTrackShellMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18053C290
 * Callers:
 *     ?SetShellFolder@CTrackShellMenu@@W7EAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180184220 (-SetShellFolder@CTrackShellMenu@@W7EAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetShellFolder(
        CTrackShellMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  __int64 v5; // rdi

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *, HKEY, unsigned int))(*(_QWORD *)v5 + 40LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
