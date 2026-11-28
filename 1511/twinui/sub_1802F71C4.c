/*
 * XREFs of sub_1802F71C4 @ 0x1802F71C4
 * Callers:
 *     sub_18015A500 @ 0x18015A500 (sub_18015A500.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031CD60 @ 0x18031CD60 (sub_18031CD60.c)
 *     sub_1805A8084 @ 0x1805A8084 (sub_1805A8084.c)
 *     sub_1805A9B60 @ 0x1805A9B60 (sub_1805A9B60.c)
 *     sub_1805AEF80 @ 0x1805AEF80 (sub_1805AEF80.c)
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805C1D40 @ 0x1805C1D40 (sub_1805C1D40.c)
 * Callees:
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

__int64 __fastcall sub_1802F71C4(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_1802FD26C(a1);
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
