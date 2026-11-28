/*
 * XREFs of sub_18001F5A4 @ 0x18001F5A4
 * Callers:
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_1801473F0 @ 0x1801473F0 (sub_1801473F0.c)
 *     sub_1804E5408 @ 0x1804E5408 (sub_1804E5408.c)
 *     sub_1804E54C0 @ 0x1804E54C0 (sub_1804E54C0.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_18001F5A4(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = a1[3];
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 0x18uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x18uLL) >> 64, *a1, 24 * v3, &v10);
        if ( v5 >= 0 )
        {
          *a1 = v10;
          a1[3] = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
