/*
 * XREFs of ?GetInfo@CPartialPropertyChangeOperation@@UEAAJPEAW4PKA_FLAGS@@PEAU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180515680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation::GetInfo(
        CPartialPropertyChangeOperation *this,
        enum PKA_FLAGS *a2,
        struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  *a2 = PKA_SET;
  *a3 = *(struct _tagpropertykey *)((char *)this + 24);
  return (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           a4);
}
