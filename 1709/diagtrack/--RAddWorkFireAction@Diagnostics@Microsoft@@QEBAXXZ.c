/*
 * XREFs of ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x1800508A8
 * Callers:
 *     ?_Do_call@?$_Func_impl@VAddWorkFireAction@Diagnostics@Microsoft@@V?$allocator@H@std@@X$$V@std@@EEAAXXZ @ 0x1800525D0 (-_Do_call@-$_Func_impl@VAddWorkFireAction@Diagnostics@Microsoft@@V-$allocator@H@std@@X$$V@std@@E.c)
 * Callees:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 8);
    result = Microsoft::Diagnostics::AsimovUploadQueue::AddWork(*(_QWORD *)a1, a2);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x20,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
             v3);
  }
  return result;
}
