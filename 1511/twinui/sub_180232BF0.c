/*
 * XREFs of sub_180232BF0 @ 0x180232BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1805932C0 @ 0x1805932C0 (sub_1805932C0.c)
 *     sub_1805933C8 @ 0x1805933C8 (sub_1805933C8.c)
 */

__int64 __fastcall sub_180232BF0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  v4 = sub_1805933C8();
  if ( sub_1800C8618(v4) )
  {
    sub_1805933C8();
    sub_1805932C0(v5, v2, a2);
  }
  return 0LL;
}
