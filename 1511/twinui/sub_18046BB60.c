/*
 * XREFs of sub_18046BB60 @ 0x18046BB60
 * Callers:
 *     sub_180450D98 @ 0x180450D98 (sub_180450D98.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 *     sub_18046FA30 @ 0x18046FA30 (sub_18046FA30.c)
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 *     sub_18046FF68 @ 0x18046FF68 (sub_18046FF68.c)
 */

__int64 __fastcall sub_18046BB60(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, char a6, __int64 a7)
{
  __int64 v7; // rdi
  __int64 result; // rax

  v7 = a5;
  *(_DWORD *)(a1 + 240) = a4;
  if ( *(_QWORD *)(a1 + 944) != v7 )
  {
    a5 = v7;
    sub_180007414(&a5);
    a5 = *(_QWORD *)(a1 + 944);
    *(_QWORD *)(a1 + 944) = v7;
    sub_180008184(&a5);
  }
  *(_BYTE *)(a1 + 956) = a6;
  result = sub_18046FF68(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    result = sub_18046FA30(a1);
    if ( (int)result >= 0 )
    {
      result = sub_18046F8A4(a1, a7);
      if ( (int)result >= 0 )
        return sub_18046FB48(a1);
    }
  }
  return result;
}
