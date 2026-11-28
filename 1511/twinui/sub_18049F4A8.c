/*
 * XREFs of sub_18049F4A8 @ 0x18049F4A8
 * Callers:
 *     sub_18049F3D8 @ 0x18049F3D8 (sub_18049F3D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049F4A8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180695D68;
  *(_QWORD *)(a1 + 8) = off_180695DB8;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180695DE0;
  *(_QWORD *)(a1 + 8) = off_180695E30;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
