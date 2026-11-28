/*
 * XREFs of sub_1800E4BA8 @ 0x1800E4BA8
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E4BA8(int a1)
{
  dword_18075FBD0 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_18075FCA0);
}
