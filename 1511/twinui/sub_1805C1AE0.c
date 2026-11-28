/*
 * XREFs of sub_1805C1AE0 @ 0x1805C1AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BE3C0 @ 0x1805BE3C0 (sub_1805BE3C0.c)
 *     sub_1805BF5E0 @ 0x1805BF5E0 (sub_1805BF5E0.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C250C @ 0x1805C250C (sub_1805C250C.c)
 *     sub_1805C2D90 @ 0x1805C2D90 (sub_1805C2D90.c)
 */

__int64 __fastcall sub_1805C1AE0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( sub_1805BF5E0(a1, a3) )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v11[0] = a2;
    v6 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)v11, &v12);
    if ( v6 >= 0 )
    {
      v7 = v12;
      v6 = sub_1805C2D90(a1, v12);
      if ( v6 >= 0 )
      {
        v8 = 0LL;
        for ( *v7 = a3; v8 < v7[2]; *(_QWORD *)(v9 + 8) = a3 )
          v9 = *(_QWORD *)(v7[1] + 8 * v8++);
        v6 = sub_1805C250C(a1, v7);
        if ( v6 < 0 )
          sub_1805BE3C0(v7);
      }
    }
  }
  return (unsigned int)v6;
}
