/*
 * XREFs of ?SetTextColor@CStaticPropertyControl@@UEAAJK@Z @ 0x1803B3130
 * Callers:
 *     ?SetTextColor@CStaticPropertyControl@@W7EAAJK@Z @ 0x18017CB50 (-SetTextColor@CStaticPropertyControl@@W7EAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTextColor@CPropertyControlBase@@UEAAJK@Z @ 0x1804692E0 (-SetTextColor@CPropertyControlBase@@UEAAJK@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::SetTextColor(CStaticPropertyControl *this, unsigned int a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = CPropertyControlBase::SetTextColor(this, a2);
  if ( (int)result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
