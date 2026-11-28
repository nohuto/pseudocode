/*
 * XREFs of sub_180054FF0 @ 0x180054FF0
 * Callers:
 *     sub_180055090 @ 0x180055090 (sub_180055090.c)
 *     sub_1800550F0 @ 0x1800550F0 (sub_1800550F0.c)
 *     sub_1804FD6E8 @ 0x1804FD6E8 (sub_1804FD6E8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800544D0 @ 0x1800544D0 (sub_1800544D0.c)
 *     sub_1800550B0 @ 0x1800550B0 (sub_1800550B0.c)
 *     sub_180057EF8 @ 0x180057EF8 (sub_180057EF8.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180054FF0(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi
  unsigned int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  sub_180057EF8(a1 + 88);
  v2 = 0;
  if ( !*(_BYTE *)(a1 + 75) )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
    {
      v7 = *(_QWORD *)(a1 + 40);
      sub_180007414(&v7);
      v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL);
      if ( v4 == sub_1800544D0 )
        v5 = sub_1800544D0(v3);
      else
        v5 = v4(v3);
      v2 = v5;
      sub_18013625C(&v7);
    }
    else
    {
      v2 = -2147418113;
    }
    *(_BYTE *)(a1 + 75) = 1;
    sub_1800550B0(a1 + 16);
  }
  return v2;
}
