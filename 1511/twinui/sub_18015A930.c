/*
 * XREFs of sub_18015A930 @ 0x18015A930
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015A930(int a1)
{
  dword_18075F1F4 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_180760980);
}
