/*
 * XREFs of Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1C0195CBC
 * Callers:
 *     Fl6tpTeredoShuntSendPackets @ 0x1C0195930 (Fl6tpTeredoShuntSendPackets.c)
 * Callees:
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(PVOID P, __int64 a2, char a3)
{
  __int64 v5; // r8

  if ( a2 )
  {
    v5 = a2;
    LOBYTE(a2) = a3;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*((_QWORD *)P + 4) + 160LL))(*((_QWORD *)P + 24), a2, v5);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)P);
}
