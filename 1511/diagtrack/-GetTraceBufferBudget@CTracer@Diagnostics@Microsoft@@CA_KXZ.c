/*
 * XREFs of ?GetTraceBufferBudget@CTracer@Diagnostics@Microsoft@@CA_KXZ @ 0x180014FE0
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining__ @ 0x180001530 (_dynamic_initializer_for__Microsoft--Diagnostics--CTracer--m_traceBufferBudgetBytesRemaining__.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

unsigned __int64 Microsoft::Diagnostics::CTracer::GetTraceBufferBudget(void)
{
  DWORDLONG ullTotalPhys; // rbx
  unsigned int v1; // edx
  unsigned int v2; // ecx
  unsigned __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v5[3]; // [rsp+24h] [rbp-64h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+30h] [rbp-58h] BYREF

  Buffer.dwLength = 64;
  if ( !GlobalMemoryStatusEx(&Buffer) )
    return 0x2000000LL;
  ullTotalPhys = Buffer.ullTotalPhys;
  v4 = 0;
  v5[0] = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"TraceBufferBudgetPermil",
    &v4);
  v1 = v4;
  if ( v4 - 1 > 0x3E7 )
    v1 = 80;
  v4 = v1;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%\\TraceManager",
    L"TraceBufferBudgetMaxMB",
    v5);
  v2 = v5[0];
  if ( !v5[0] )
    v2 = 256;
  result = (unsigned __int64)v2 << 20;
  if ( ullTotalPhys * v4 / 0x3E8 < result )
    return ullTotalPhys * v4 / 0x3E8;
  return result;
}
