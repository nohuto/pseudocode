/*
 * XREFs of IPSecRefItomIf @ 0x1C017E540
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C021A53C (IPSecFindAndRefUpInterface.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecRefItomIf(__int64 a1, __int64 a2)
{
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
}
