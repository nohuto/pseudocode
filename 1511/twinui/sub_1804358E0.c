/*
 * XREFs of sub_1804358E0 @ 0x1804358E0
 * Callers:
 *     sub_18016A250 @ 0x18016A250 (sub_18016A250.c)
 *     sub_18016A260 @ 0x18016A260 (sub_18016A260.c)
 *     sub_18016A270 @ 0x18016A270 (sub_18016A270.c)
 *     sub_18042CBB4 @ 0x18042CBB4 (sub_18042CBB4.c)
 *     sub_18042F990 @ 0x18042F990 (sub_18042F990.c)
 *     sub_180435B50 @ 0x180435B50 (sub_180435B50.c)
 *     sub_1804360C4 @ 0x1804360C4 (sub_1804360C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804358E0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 5);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 5, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 112))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
