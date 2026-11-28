/*
 * XREFs of ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6A80
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18000465C (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180008474 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_a7e2ac7161271bb339dcb3b223e76553_@@@details@wil@@UEAA_NAEBUFailureInfo@3@@Z @ 0x1800B6B10 (-NotifyFailure@-$ThreadFailureCallbackFn@V_lambda_a7e2ac7161271bb339dcb3b223e76553_@@@details@wi.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1800B6CA4 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
    wil::details::ReportFailure_HrMsg(this, a2);
  return v6;
}
