/*
 * XREFs of sub_18004D290 @ 0x18004D290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C700 @ 0x18004C700 (sub_18004C700.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D290(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64, int, _QWORD *); // r14

  *a4 = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(__int64 (__fastcall **)(__int64, __int64, int, _QWORD *))(*(_QWORD *)v4 + 8LL);
  if ( v5 == sub_18004C700 )
    return sub_18004C700(v4, a1 + 56, a2, a3);
  else
    return v5(*(_QWORD *)(a1 + 48), a1 + 56, a2, a3);
}
