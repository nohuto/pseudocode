/*
 * XREFs of sub_180549870 @ 0x180549870
 * Callers:
 *     sub_180205D08 @ 0x180205D08 (sub_180205D08.c)
 *     sub_18020C284 @ 0x18020C284 (sub_18020C284.c)
 *     sub_18020D9D4 @ 0x18020D9D4 (sub_18020D9D4.c)
 *     sub_18026A044 @ 0x18026A044 (sub_18026A044.c)
 *     sub_1804599E8 @ 0x1804599E8 (sub_1804599E8.c)
 *     sub_1805494F0 @ 0x1805494F0 (sub_1805494F0.c)
 *     sub_180549570 @ 0x180549570 (sub_180549570.c)
 *     sub_180549600 @ 0x180549600 (sub_180549600.c)
 *     sub_1805496E0 @ 0x1805496E0 (sub_1805496E0.c)
 *     sub_1805498D4 @ 0x1805498D4 (sub_1805498D4.c)
 *     sub_18054AFA0 @ 0x18054AFA0 (sub_18054AFA0.c)
 * Callees:
 *     sub_180549814 @ 0x180549814 (sub_180549814.c)
 *     sub_1805499E8 @ 0x1805499E8 (sub_1805499E8.c)
 */

unsigned __int16 *__fastcall sub_180549870(const ITEMIDLIST *a1, int a2)
{
  unsigned __int16 *result; // rax
  LPITEMIDLIST ID; // rbx
  char *v5; // rbx

  result = 0LL;
  if ( a1 && a1->mkid.cb )
  {
    ID = ILFindLastID(a1);
    result = sub_180549814(&ID->mkid.cb);
    v5 = (char *)ID + ID->mkid.cb;
    while ( result && *((_DWORD *)result + 1) != a2 )
      result = (unsigned __int16 *)sub_1805499E8(result, v5);
  }
  return result;
}
