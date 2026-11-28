/*
 * XREFs of sub_180388E94 @ 0x180388E94
 * Callers:
 *     sub_1803892E4 @ 0x1803892E4 (sub_1803892E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 */

__int64 __fastcall sub_180388E94(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067C650;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18067C6B0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  sub_180389514(a1 + 40);
  result = a1;
  *(_BYTE *)(a1 + 248) = 1;
  return result;
}
