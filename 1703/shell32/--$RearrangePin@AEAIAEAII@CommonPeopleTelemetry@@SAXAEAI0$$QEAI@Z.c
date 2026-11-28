/*
 * XREFs of ??$RearrangePin@AEAIAEAII@CommonPeopleTelemetry@@SAXAEAI0$$QEAI@Z @ 0x1802C42EC
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C51F0 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x1802C5488 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802C618C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CommonPeopleTelemetry::RearrangePin<unsigned int &,unsigned int &,unsigned int>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx
  CommonPeopleTelemetry *v8; // rcx

  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CommonPeopleTelemetry>::get(
                                      a1,
                                      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v7,
      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::RearrangePin_(v8, *a1, *a2, *a3);
  }
}
