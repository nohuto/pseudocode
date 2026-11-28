/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_434906e242b12bd82c673947e54c945d_@@@details@wil@@QEAA@XZ @ 0x18013DEB0
 * Callers:
 *     ?WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z @ 0x18013F024 (-WriteSingleFileInfoToXML@CGetFileInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@QEBG1@Z.c)
 *     _Microsoft::Diagnostics::CGetFileInfoAction::WriteSingleFileInfoToXML_::_1_::dtor$0 @ 0x18013F317 (_Microsoft--Diagnostics--CGetFileInfoAction--WriteSingleFileInfoToXML_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_434906e242b12bd82c673947e54c945d_>::~ScopeExitFn<_lambda_434906e242b12bd82c673947e54c945d_>(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 120LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x108,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v1);
  }
}
