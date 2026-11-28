/*
 * XREFs of ?SetValue@CFontPropertySetStg@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180386090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFontPropertySetStg::SetValue(
        CFontPropertySetStg *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 4);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_QWORD *)v3 + 48LL))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  else
    return 2147549183LL;
}
