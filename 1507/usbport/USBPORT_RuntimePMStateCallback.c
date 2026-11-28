/*
 * XREFs of USBPORT_RuntimePMStateCallback @ 0x1C0040580
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RuntimePMStateCallback(__int64 a1, unsigned int a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  __int64 v5; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 2017883250;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  return PoFxCompleteIdleState(*(_QWORD *)(v3 + 6088), a2);
}
