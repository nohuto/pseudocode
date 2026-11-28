/*
 * XREFs of sub_1805433EC @ 0x1805433EC
 * Callers:
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 *     sub_18054D880 @ 0x18054D880 (sub_18054D880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805433EC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 8))(*(_QWORD *)(a1 + 8), &unk_180620130, a3);
  return result;
}
