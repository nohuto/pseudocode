/*
 * XREFs of sub_1800BDEA0 @ 0x1800BDEA0
 * Callers:
 *     sub_18003FA00 @ 0x18003FA00 (sub_18003FA00.c)
 *     sub_18003FA98 @ 0x18003FA98 (sub_18003FA98.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800BDEA0(__int64 a1, unsigned int a2)
{
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), a2);
}
