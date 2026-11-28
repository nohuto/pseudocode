/*
 * XREFs of sub_18030C7A0 @ 0x18030C7A0
 * Callers:
 *     sub_180324878 @ 0x180324878 (sub_180324878.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 */

BOOL __fastcall sub_18030C7A0(_QWORD *a1)
{
  void *v2; // rcx

  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    v2 = (void *)a1[1];
    if ( v2 )
    {
      sub_1800566C0(v2);
      a1[1] = 0LL;
    }
    *((_DWORD *)a1 + 4) = 0;
  }
  *(_DWORD *)a1 &= 0xE0000000;
  return sub_1800566C0(a1);
}
