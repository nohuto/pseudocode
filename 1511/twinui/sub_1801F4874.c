/*
 * XREFs of sub_1801F4874 @ 0x1801F4874
 * Callers:
 *     sub_1801F447C @ 0x1801F447C (sub_1801F447C.c)
 *     sub_1801F458C @ 0x1801F458C (sub_1801F458C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F4874(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065D388;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_18065D518;
  return a1;
}
