/*
 * XREFs of sub_1803CD108 @ 0x1803CD108
 * Callers:
 *     sub_1803CCB1C @ 0x1803CCB1C (sub_1803CCB1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CD108(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 32) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_180681518;
  *(_QWORD *)(a1 + 8) = off_180681558;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 40) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180681660;
  *(_QWORD *)(a1 + 8) = off_1806816A0;
  return a1;
}
