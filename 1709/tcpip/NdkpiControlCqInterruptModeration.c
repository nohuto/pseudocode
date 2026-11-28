/*
 * XREFs of NdkpiControlCqInterruptModeration @ 0x1C01AAEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 */

__int64 __fastcall NdkpiControlCqInterruptModeration(_QWORD *Arg0, unsigned int Arg1, unsigned int Arg2)
{
  unsigned int Arg3; // edi
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  Arg3 = (*(__int64 (**)(void))(Arg0[2] + 40LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONTROL_CQ_IM,
      &Activity,
      Arg0,
      Arg1,
      Arg2,
      Arg3);
  }
  return Arg3;
}
