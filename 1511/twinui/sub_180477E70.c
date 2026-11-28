/*
 * XREFs of sub_180477E70 @ 0x180477E70
 * Callers:
 *     sub_18016B9F0 @ 0x18016B9F0 (sub_18016B9F0.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_180477E70(_DWORD *a1, char a2)
{
  a1[345] = -1073741823;
  Concurrency::agent::agent((Concurrency::agent *)(a1 + 2));
  if ( (int)a1[346] >= 0 )
  {
    sub_18005810C(&stru_18075D910);
    a1[346] = -2147024875;
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
