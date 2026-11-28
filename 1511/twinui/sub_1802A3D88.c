/*
 * XREFs of sub_1802A3D88 @ 0x1802A3D88
 * Callers:
 *     sub_1802A4C3C @ 0x1802A4C3C (sub_1802A4C3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3B48 @ 0x1802A3B48 (sub_1802A3B48.c)
 */

_QWORD *__fastcall sub_1802A3D88(_QWORD *a1, _DWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1802A3B48(&v7, a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
