/*
 * XREFs of sub_1801700A0 @ 0x1801700A0
 * Callers:
 *     sub_1801700B0 @ 0x1801700B0 (sub_1801700B0.c)
 *     sub_1801700C0 @ 0x1801700C0 (sub_1801700C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801700A0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
}
