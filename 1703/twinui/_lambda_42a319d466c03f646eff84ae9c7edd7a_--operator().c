/*
 * XREFs of _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator() @ 0x1800F6464
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800F5710 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800F5710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(IDCompositionAnimation **rgCurves, _QWORD *a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->Reset)(*rgCurves, *a2);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddCubic)(*rgCurves, a2[1]);
    if ( (int)result >= 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddRepeat)(*rgCurves, a2[2]);
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->__vftable[1].QueryInterface)(*rgCurves, a2[3]);
    }
  }
  return result;
}
