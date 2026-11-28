/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18017C340
 * Callers:
 *     _lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator() @ 0x18029B264 (_lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_--operator().c)
 *     _lambda_16e6b37e23f0fe9e5097d658b10aaf71_::_lambda_invoker_cdecl_ @ 0x18043DA80 (_lambda_16e6b37e23f0fe9e5097d658b10aaf71_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18017C6D0 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *hr,
        const char *formatString,
        ...)
{
  unsigned int v5; // ebx
  const char *v7; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, formatString);
  v5 = (unsigned int)hr;
  wil::details::ReportFailure_HrMsg(
    callerReturnAddress,
    lineNumber,
    fileName,
    hr,
    v7,
    retaddr,
    Log,
    (HRESULT)hr,
    formatString,
    va);
  return v5;
}
