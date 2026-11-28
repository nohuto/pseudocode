/*
 * XREFs of sub_180525B60 @ 0x180525B60
 * Callers:
 *     sub_18020212C @ 0x18020212C (sub_18020212C.c)
 *     sub_1802F72D0 @ 0x1802F72D0 (sub_1802F72D0.c)
 *     sub_1803FE960 @ 0x1803FE960 (sub_1803FE960.c)
 *     sub_1805258B0 @ 0x1805258B0 (sub_1805258B0.c)
 *     sub_1805BE094 @ 0x1805BE094 (sub_1805BE094.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_180525B60(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  IMalloc v10; // [rsp+50h] [rbp+18h] BYREF

  v10.__vftable = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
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
      v10.__vftable = 0LL;
      if ( is_mul_ok(v3, 0x10uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x10uLL) >> 64, *(void **)a1, 16 * v3, &v10);
        if ( v5 >= 0 )
        {
          *(IMalloc *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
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
