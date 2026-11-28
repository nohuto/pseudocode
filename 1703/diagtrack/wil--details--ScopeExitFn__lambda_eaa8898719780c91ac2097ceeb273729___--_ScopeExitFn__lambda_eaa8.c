/*
 * XREFs of wil::details::ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___::_ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180087CBC
 * Callers:
 *     ?WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x180197764 (-WriteSingleFileInfoToXML@CGetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@.c)
 *     _Microsoft::Diagnostics::CGetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$0 @ 0x180197A4F (_Microsoft--Diagnostics--CGetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___::_ScopeExitFn__lambda_eaa8898719780c91ac2097ceeb273729___(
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
        (void *)0x107,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v1);
  }
}
