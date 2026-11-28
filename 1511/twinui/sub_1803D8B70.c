/*
 * XREFs of sub_1803D8B70 @ 0x1803D8B70
 * Callers:
 *     sub_180161A80 @ 0x180161A80 (sub_180161A80.c)
 *     sub_180166240 @ 0x180166240 (sub_180166240.c)
 *     sub_180297700 @ 0x180297700 (sub_180297700.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 *     sub_1802C3A6C @ 0x1802C3A6C (sub_1802C3A6C.c)
 *     sub_1803D5794 @ 0x1803D5794 (sub_1803D5794.c)
 *     sub_1803D5F18 @ 0x1803D5F18 (sub_1803D5F18.c)
 *     sub_1803D6DE8 @ 0x1803D6DE8 (sub_1803D6DE8.c)
 *     sub_1803D6F90 @ 0x1803D6F90 (sub_1803D6F90.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D8B70(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 6);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 6, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 56))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
