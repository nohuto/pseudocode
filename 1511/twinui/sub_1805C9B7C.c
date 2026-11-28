/*
 * XREFs of sub_1805C9B7C @ 0x1805C9B7C
 * Callers:
 *     sub_180158960 @ 0x180158960 (sub_180158960.c)
 *     sub_1802E931C @ 0x1802E931C (sub_1802E931C.c)
 *     sub_1802E93D0 @ 0x1802E93D0 (sub_1802E93D0.c)
 *     sub_1802E9834 @ 0x1802E9834 (sub_1802E9834.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 *     sub_1802EC6FC @ 0x1802EC6FC (sub_1802EC6FC.c)
 *     sub_1802ED394 @ 0x1802ED394 (sub_1802ED394.c)
 *     sub_1802EDAD0 @ 0x1802EDAD0 (sub_1802EDAD0.c)
 *     sub_1802EDDC0 @ 0x1802EDDC0 (sub_1802EDDC0.c)
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 *     sub_1802F1230 @ 0x1802F1230 (sub_1802F1230.c)
 *     sub_1802F1434 @ 0x1802F1434 (sub_1802F1434.c)
 *     sub_1802F46C0 @ 0x1802F46C0 (sub_1802F46C0.c)
 *     sub_1802F4DB0 @ 0x1802F4DB0 (sub_1802F4DB0.c)
 *     sub_1802F5000 @ 0x1802F5000 (sub_1802F5000.c)
 *     sub_1802F6838 @ 0x1802F6838 (sub_1802F6838.c)
 *     sub_1802F7E68 @ 0x1802F7E68 (sub_1802F7E68.c)
 *     sub_1802F9478 @ 0x1802F9478 (sub_1802F9478.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 *     sub_1802FA610 @ 0x1802FA610 (sub_1802FA610.c)
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 *     sub_1802FE0AC @ 0x1802FE0AC (sub_1802FE0AC.c)
 *     sub_180301864 @ 0x180301864 (sub_180301864.c)
 *     sub_18030DC00 @ 0x18030DC00 (sub_18030DC00.c)
 *     sub_180310D80 @ 0x180310D80 (sub_180310D80.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 *     sub_18032DB28 @ 0x18032DB28 (sub_18032DB28.c)
 *     sub_18033BD38 @ 0x18033BD38 (sub_18033BD38.c)
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 *     sub_18033DFCC @ 0x18033DFCC (sub_18033DFCC.c)
 *     sub_18033E6A0 @ 0x18033E6A0 (sub_18033E6A0.c)
 *     sub_180343500 @ 0x180343500 (sub_180343500.c)
 *     sub_180344068 @ 0x180344068 (sub_180344068.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 *     sub_18036B620 @ 0x18036B620 (sub_18036B620.c)
 *     sub_18037A1C8 @ 0x18037A1C8 (sub_18037A1C8.c)
 *     sub_18038B7EC @ 0x18038B7EC (sub_18038B7EC.c)
 *     sub_18038C874 @ 0x18038C874 (sub_18038C874.c)
 *     sub_180392F04 @ 0x180392F04 (sub_180392F04.c)
 *     sub_1805A65B8 @ 0x1805A65B8 (sub_1805A65B8.c)
 *     sub_1805A8B14 @ 0x1805A8B14 (sub_1805A8B14.c)
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 *     sub_1805AF5E0 @ 0x1805AF5E0 (sub_1805AF5E0.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 *     sub_1805B5A10 @ 0x1805B5A10 (sub_1805B5A10.c)
 *     sub_1805B9FB0 @ 0x1805B9FB0 (sub_1805B9FB0.c)
 *     sub_1805BB7A8 @ 0x1805BB7A8 (sub_1805BB7A8.c)
 *     sub_1805C8BC4 @ 0x1805C8BC4 (sub_1805C8BC4.c)
 *     sub_1805C9168 @ 0x1805C9168 (sub_1805C9168.c)
 *     sub_1805C9318 @ 0x1805C9318 (sub_1805C9318.c)
 * Callees:
 *     sub_18011FF84 @ 0x18011FF84 (sub_18011FF84.c)
 */

__int64 __fastcall sub_1805C9B7C(__int64 a1, unsigned __int64 a2, IMalloc_vtbl *a3)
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
      if ( is_mul_ok(v3, 4uLL) )
      {
        v5 = sub_18011FF84(&v10, (v3 * (unsigned __int128)4uLL) >> 64, *(void **)a1, 4 * v3, &v10);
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
