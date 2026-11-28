/*
 * XREFs of ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x1803B30D0
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z @ 0x18017CB40 (-SetFont@CStaticPropertyControl@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x180469130 (-SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z.c)
 */

int __fastcall CStaticPropertyControl::SetFont(CStaticPropertyControl *this, HFONT a2)
{
  int result; // eax
  __int64 v5; // rdi

  result = CPropertyControlBase::SetFont(this, a2);
  if ( result >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64, HFONT))(*(_QWORD *)v5 + 48LL))(v5, a2);
  }
  return result;
}
