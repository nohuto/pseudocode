/*
 * XREFs of sub_1802EB880 @ 0x1802EB880
 * Callers:
 *     sub_1802EBA58 @ 0x1802EBA58 (sub_1802EBA58.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1802F1C9C @ 0x1802F1C9C (sub_1802F1C9C.c)
 *     sub_1802F1E74 @ 0x1802F1E74 (sub_1802F1E74.c)
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_180303708 @ 0x180303708 (sub_180303708.c)
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 *     sub_180303DE8 @ 0x180303DE8 (sub_180303DE8.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_1802EB880(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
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
      if ( is_mul_ok(v3, 0x50uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x50uLL) >> 64, *(void **)a1, 80 * v3, &v10);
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
