/*
 * XREFs of ?Initialize@CTrackShellMenu@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18053B880
 * Callers:
 *     ?Initialize@CTrackShellMenu@@W7EAAJPEAUIShellMenuCallback@@IIK@Z @ 0x180184160 (-Initialize@CTrackShellMenu@@W7EAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::Initialize(
        CTrackShellMenu *this,
        struct IShellMenuCallback *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rdi

  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellMenuCallback *, _QWORD, _QWORD, unsigned int))(*(_QWORD *)v5 + 24LL))(
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return 2147500037LL;
}
