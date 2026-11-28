/*
 * XREFs of sub_18012A384 @ 0x18012A384
 * Callers:
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 * Callees:
 *     <none>
 */

ULONG sub_18012A384()
{
  ULONG64 *v0; // rbx
  const GUID **v1; // rdi
  const GUID *v2; // r8
  ULONG result; // eax
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  v0 = (ULONG64 *)RequestContext;
  v1 = (const GUID **)&qword_18075F780;
  while ( v0 )
  {
    v2 = *v1;
    TraceGuidReg.RegHandle = 0LL;
    ++v1;
    TraceGuidReg.Guid = v2;
    v0[4] = (ULONG64)v2;
    result = RegisterTraceGuidsW(RequestAddress, v0, v2, 1u, &TraceGuidReg, 0LL, 0LL, v0 + 1);
    v0 = (ULONG64 *)*v0;
  }
  return result;
}
