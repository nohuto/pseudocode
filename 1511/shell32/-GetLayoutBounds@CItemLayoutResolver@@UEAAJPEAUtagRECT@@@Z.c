/*
 * XREFs of ?GetLayoutBounds@CItemLayoutResolver@@UEAAJPEAUtagRECT@@@Z @ 0x1805C1CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLayoutBounds(CItemLayoutResolver *this, struct tagRECT *a2)
{
  if ( *((_BYTE *)this + 240) )
    *a2 = 0LL;
  else
    *a2 = *(struct tagRECT *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6));
  return 0LL;
}
