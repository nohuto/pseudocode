/*
 * XREFs of ?SetNoBorder@CTrackShellMenu@@UEAAJH@Z @ 0x18053BF80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTrackShellMenu::SetNoBorder(CTrackShellMenu *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 120LL))(*((_QWORD *)this + 5), a2);
  else
    return 2147500033LL;
}
