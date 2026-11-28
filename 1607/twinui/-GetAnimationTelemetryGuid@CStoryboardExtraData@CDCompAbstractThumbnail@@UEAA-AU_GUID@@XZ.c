/*
 * XREFs of ?GetAnimationTelemetryGuid@CStoryboardExtraData@CDCompAbstractThumbnail@@UEAA?AU_GUID@@XZ @ 0x1800AEA30
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18000EC70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_de3920fd67c76bdbd8eda5a07f09ba30_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C3A70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_47fe92fe56a9b5e2ad8ee515fac88838_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1800C4000 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_cf23716b8fe94b7220a6156d30eb0e7a_@@@CDCom.c)
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CDCompAbstractThumbnail::CStoryboardExtraData::GetAnimationTelemetryGuid(
        struct _GUID *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = this[1];
  return result;
}
