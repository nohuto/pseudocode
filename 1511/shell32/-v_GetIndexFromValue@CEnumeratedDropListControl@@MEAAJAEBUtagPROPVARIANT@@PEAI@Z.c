/*
 * XREFs of ?v_GetIndexFromValue@CEnumeratedDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z @ 0x18032CC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x18032A87C (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetIndexFromValue(
        CEnumeratedDropListControl *this,
        const struct tagPROPVARIANT *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  result = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *, unsigned int *))(**((_QWORD **)this + 46)
                                                                                            + 48LL))(
             *((_QWORD *)this + 46),
             a2,
             a3);
  return result;
}
