/*
 * XREFs of _lambda_5dfff3cf470ee08ebe85a33e22793092_::operator() @ 0x1800F6400
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged @ 0x1800F5B90 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a3_ea_1800F5B90.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_5dfff3cf470ee08ebe85a33e22793092_::operator()(IDCompositionAnimation **rgCurves, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->Reset)(*rgCurves, *a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x31Cu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v4);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))(*rgCurves)->AddCubic)(*rgCurves, a2[1]);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x31Cu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v6);
  }
  return v5;
}
