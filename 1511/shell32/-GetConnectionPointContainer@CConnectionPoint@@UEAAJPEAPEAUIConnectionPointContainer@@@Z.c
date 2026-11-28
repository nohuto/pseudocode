/*
 * XREFs of ?GetConnectionPointContainer@CConnectionPoint@@UEAAJPEAPEAUIConnectionPointContainer@@@Z @ 0x1805170D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConnectionPoint::GetConnectionPointContainer(
        CConnectionPoint *this,
        struct IConnectionPointContainer **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IConnectionPointContainer **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           a2);
}
