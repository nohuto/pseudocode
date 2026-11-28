/*
 * XREFs of ??$RearrangePin@AEAIAEAII@CommonPeopleTelemetry@@SAXAEAI0$$QEAI@Z @ 0x1802C2BCC
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x1802C38C8 (-RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x1802C4168 (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CommonPeopleTelemetry::RearrangePin<unsigned int &,unsigned int &,unsigned int>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  CommonPeopleTelemetry *v8; // rcx

  v7 = *(_DWORD **)(wil::details::static_lazy<CommonPeopleTelemetry>::get(
                      a1,
                      lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_)
                  + 8);
  if ( v7 )
  {
    if ( *v7 )
    {
      wil::details::static_lazy<CommonPeopleTelemetry>::get(
        v6,
        lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
      CommonPeopleTelemetry::RearrangePin_(v8, *a1, *a2, *a3);
    }
  }
}
