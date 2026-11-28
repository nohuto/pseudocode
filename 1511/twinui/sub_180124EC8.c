/*
 * XREFs of sub_180124EC8 @ 0x180124EC8
 * Callers:
 *     sub_180124D3C @ 0x180124D3C (sub_180124D3C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180124EC8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180610C58;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180610C20;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
