/*
 * XREFs of IppFreeEspBuffer @ 0x1C0165FFC
 * Callers:
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFreeEspBuffer(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 320), 0x62457049u);
  *(_QWORD *)(a1 + 320) = 0LL;
}
