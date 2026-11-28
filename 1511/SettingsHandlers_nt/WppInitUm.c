/*
 * XREFs of WppInitUm @ 0x1800086B0
 * Callers:
 *     DllMain @ 0x18001DCF4 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG WppInitUm()
{
  ULONG64 *v0; // rbx
  const GUID **v1; // rdi
  const GUID *v2; // r8
  ULONG result; // eax
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-18h] BYREF

  v0 = (ULONG64 *)WPP_GLOBAL_Control;
  v1 = (const GUID **)&WPP_REGISTRATION_GUIDS;
  if ( WPP_GLOBAL_Control )
  {
    do
    {
      v2 = *v1;
      TraceGuidReg.Guid = v2;
      ++v1;
      TraceGuidReg.RegHandle = 0LL;
      v0[4] = (ULONG64)v2;
      result = RegisterTraceGuidsW(WppControlCallback, v0, v2, 1u, &TraceGuidReg, 0LL, 0LL, v0 + 1);
      v0 = (ULONG64 *)*v0;
    }
    while ( v0 );
  }
  return result;
}
