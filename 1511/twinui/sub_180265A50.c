/*
 * XREFs of sub_180265A50 @ 0x180265A50
 * Callers:
 *     sub_18015ECC0 @ 0x18015ECC0 (sub_18015ECC0.c)
 *     sub_18015ECD0 @ 0x18015ECD0 (sub_18015ECD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802602D4 @ 0x1802602D4 (sub_1802602D4.c)
 */

__int64 __fastcall sub_180265A50(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]

  v5 = a2;
  v4 = 0LL;
  v2 = sub_1802602D4((_QWORD *)(a1 + 104), &v4);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 56LL))(v4, v5);
  sub_180008184(&v4);
  return (unsigned int)v2;
}
