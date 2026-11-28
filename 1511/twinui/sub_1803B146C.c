/*
 * XREFs of sub_1803B146C @ 0x1803B146C
 * Callers:
 *     sub_1803B2ABC @ 0x1803B2ABC (sub_1803B2ABC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B146C(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067F788;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18067F850;
  result = a1;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
