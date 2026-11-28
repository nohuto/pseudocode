/*
 * XREFs of sub_1800C07D4 @ 0x1800C07D4
 * Callers:
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C07D4(__int64 a1, __int64 *a2, _DWORD *a3, __int64 *a4)
{
  __int64 v4; // rdi
  __int64 v8; // rdi

  v4 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 8) = *a3;
  v8 = *a4;
  *(_QWORD *)(a1 + 16) = *a4;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  return a1;
}
