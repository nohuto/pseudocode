/*
 * XREFs of WppInitUm @ 0x1800BA820
 * Callers:
 *     DllMain @ 0x180126E3C (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall WppInitUm(const wchar_t *AppName)
{
  unsigned __int64 *v1; // rbx
  const _GUID **v2; // rdi
  const _GUID *v3; // r8
  _TRACE_GUID_REGISTRATION TraceRegistration; // [rsp+40h] [rbp-18h] BYREF

  v1 = (unsigned __int64 *)WPP_GLOBAL_Control;
  v2 = WPP_REGISTRATION_GUIDS;
  while ( v1 )
  {
    v3 = *v2;
    TraceRegistration.RegHandle = 0LL;
    ++v2;
    TraceRegistration.Guid = v3;
    v1[4] = (unsigned __int64)v3;
    RegisterTraceGuidsW(WppControlCallback, v1, v3, 1u, &TraceRegistration, 0LL, 0LL, v1 + 1);
    v1 = (unsigned __int64 *)*v1;
  }
}
