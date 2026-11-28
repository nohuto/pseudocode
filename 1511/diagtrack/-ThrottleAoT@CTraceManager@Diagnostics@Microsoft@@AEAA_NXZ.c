/*
 * XREFs of ?ThrottleAoT@CTraceManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D93E8
 * Callers:
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceManager::ThrottleAoT(Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 v2; // rax
  bool result; // al

  if ( *((_BYTE *)this + 216) )
    return 0;
  v2 = *((_QWORD *)this + 19) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 20) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
    return 0;
  Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 24));
  result = 1;
  *((_BYTE *)this + 216) = 1;
  return result;
}
