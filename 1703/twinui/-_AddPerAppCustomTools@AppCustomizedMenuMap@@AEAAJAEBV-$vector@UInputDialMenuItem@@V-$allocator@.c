/*
 * XREFs of ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18001B14C
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800159D0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustom.c)
 *     _lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_::operator() @ 0x180015CD4 (_lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_--operator().c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_AddPerAppCustomTools(
        AppCustomizedMenuMap *this,
        const std::vector<InputDialMenuItem> *globalItems,
        std::vector<InputDialMenuItem> *globalItemsWithAppCustomization)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  wil::ThreadErrorContext context; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-38h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  std::vector<InputDialMenuItem> *v10; // [rsp+90h] [rbp+20h] BYREF

  v10 = globalItemsWithAppCustomization;
  v7[0] = globalItems;
  v7[1] = &v10;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 1568;
  wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)globalItems,
    (unsigned __int64)globalItemsWithAppCustomization);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v3 = lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_::operator()((__int64)v7);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(v3, &context, 0x7AD3AEu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  return v4;
}
