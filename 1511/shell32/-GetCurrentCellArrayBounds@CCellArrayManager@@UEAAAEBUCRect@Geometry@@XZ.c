/*
 * XREFs of ?GetCurrentCellArrayBounds@CCellArrayManager@@UEAAAEBUCRect@Geometry@@XZ @ 0x1805CB5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

const struct Geometry::CRect *__fastcall CCellArrayManager::GetCurrentCellArrayBounds(CCellArrayManager *this)
{
  return (const struct Geometry::CRect *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6));
}
