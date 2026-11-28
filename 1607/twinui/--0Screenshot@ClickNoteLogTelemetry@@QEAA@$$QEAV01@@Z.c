/*
 * XREFs of ??0Screenshot@ClickNoteLogTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804B462C
 * Callers:
 *     ??$?0V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B342C (--$-0V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@-$CTaskWrapper@V_lambda_1009475db0b57a20cb45e2.c)
 *     ??$?0V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Z @ 0x1804B34D0 (--$-0V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@-$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9a.c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::_lambda_5ecc9535661ce46ce975ee30c6bb68d3_ @ 0x1804B40E8 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--_lambda_5ecc9535661ce46ce975ee30c6bb68d3_.c)
 * Callees:
 *     ??0?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1804B435C (--0-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 */

struct wil::details::IFailureCallback *__fastcall ClickNoteLogTelemetry::Screenshot::Screenshot(
        struct wil::details::IFailureCallback *a1)
{
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(a1);
  *(_QWORD *)a1 = &ClickNoteLogTelemetry::Screenshot::`vftable';
  return a1;
}
