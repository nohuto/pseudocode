/*
 * XREFs of sub_18005A578 @ 0x18005A578
 * Callers:
 *     sub_180059A44 @ 0x180059A44 (sub_180059A44.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A664 @ 0x18005A664 (sub_18005A664.c)
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A578(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rdi
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500037LL;
  if ( *(_QWORD *)(a1 + 32) != a2 )
  {
    v8 = a2;
    sub_180007414(&v8);
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a2;
    sub_180008184(&v8);
  }
  sub_18005A664(a1 + 40, a3);
  *(_BYTE *)(a1 + 584) = 0;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 24LL);
  if ( v6 == sub_18005A8A0 )
    return sub_18005A8A0(a3, a1, a1 + 56);
  else
    return v6(a3, a1, a1 + 56);
}
