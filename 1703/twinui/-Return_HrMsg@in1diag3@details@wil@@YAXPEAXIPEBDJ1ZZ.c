/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803D3ED4
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1803D4B40 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x18042D878 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1801A300C (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        char *formatString,
        ...)
{
  HRESULT argList; // ebx
  const char *v9; // [rsp+20h] [rbp-58h]
  void *retaddr; // [rsp+78h] [rbp+0h]
  va_list va; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va, formatString);
  argList = (int)hr;
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Return, (HRESULT)hr);
  wil::details::ReportFailure_HrMsg(
    callerReturnAddress,
    lineNumber,
    fileName,
    hr,
    v9,
    retaddr,
    Return,
    argList,
    formatString,
    va);
}
