/*
 * XREFs of sub_180145890 @ 0x180145890
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180145890(int a1)
{
  dword_18075FC58 = a1;
  return (unsigned int)_InterlockedIncrement(&dword_18075F648);
}
