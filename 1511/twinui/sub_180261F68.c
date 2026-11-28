/*
 * XREFs of sub_180261F68 @ 0x180261F68
 * Callers:
 *     sub_180260DD8 @ 0x180260DD8 (sub_180260DD8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180261F68(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 result; // rax

  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180665BB8;
  *(_QWORD *)(a1 + 8) = off_180665C00;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180665C20;
  *(_QWORD *)(a1 + 8) = off_180665C68;
  result = a1;
  *(_DWORD *)(a1 + 36) = a3;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
