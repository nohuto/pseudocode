/*
 * XREFs of NdkpiGetRemoteTokenFromMw @ 0x1C01AC8F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

__int64 __fastcall NdkpiGetRemoteTokenFromMw(_QWORD *Arg0)
{
  unsigned int Arg3; // edi
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  Arg3 = (*(__int64 (**)(void))(Arg0[2] + 16LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_GET_TOKEN,
      &Activity,
      Arg0,
      5u,
      1u,
      Arg3);
  }
  return Arg3;
}
