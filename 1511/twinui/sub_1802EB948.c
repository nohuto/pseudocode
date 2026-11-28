/*
 * XREFs of sub_1802EB948 @ 0x1802EB948
 * Callers:
 *     sub_18015A500 @ 0x18015A500 (sub_18015A500.c)
 *     sub_1802E9BF0 @ 0x1802E9BF0 (sub_1802E9BF0.c)
 *     sub_1802EAC00 @ 0x1802EAC00 (sub_1802EAC00.c)
 *     sub_1802EBC9C @ 0x1802EBC9C (sub_1802EBC9C.c)
 *     sub_1802EBE54 @ 0x1802EBE54 (sub_1802EBE54.c)
 *     sub_1802ED8E0 @ 0x1802ED8E0 (sub_1802ED8E0.c)
 *     sub_1802F116C @ 0x1802F116C (sub_1802F116C.c)
 *     sub_1802F1230 @ 0x1802F1230 (sub_1802F1230.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 *     sub_1802FA7E4 @ 0x1802FA7E4 (sub_1802FA7E4.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 *     sub_1805BA1D8 @ 0x1805BA1D8 (sub_1805BA1D8.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_1802EB948(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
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
      if ( is_mul_ok(v3, 0x38uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)0x38uLL) >> 64, *(void **)a1, 56 * v3, &v10);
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
