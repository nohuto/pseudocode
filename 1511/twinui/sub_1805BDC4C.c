/*
 * XREFs of sub_1805BDC4C @ 0x1805BDC4C
 * Callers:
 *     sub_1805BDCCC @ 0x1805BDCCC (sub_1805BDCCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BDC4C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806A35F8;
  *(_QWORD *)(a1 + 8) = off_1806A38A0;
  *(_QWORD *)a1 = &off_1806A30E0;
  *(_QWORD *)(a1 + 8) = off_1806A3390;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
