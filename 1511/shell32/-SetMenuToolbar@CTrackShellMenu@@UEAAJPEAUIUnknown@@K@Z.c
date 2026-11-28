/*
 * XREFs of ?SetMenuToolbar@CTrackShellMenu@@UEAAJPEAUIUnknown@@K@Z @ 0x18053BED0
 * Callers:
 *     ?SetMenuToolbar@CTrackShellMenu@@W7EAAJPEAUIUnknown@@K@Z @ 0x180184210 (-SetMenuToolbar@CTrackShellMenu@@W7EAAJPEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetMenuToolbar(CTrackShellMenu *this, struct IUnknown *a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, _QWORD))(*(_QWORD *)v3 + 88LL))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  else
    return 2147500037LL;
}
