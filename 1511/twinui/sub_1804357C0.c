/*
 * XREFs of sub_1804357C0 @ 0x1804357C0
 * Callers:
 *     sub_180161BB0 @ 0x180161BB0 (sub_180161BB0.c)
 *     sub_18016A220 @ 0x18016A220 (sub_18016A220.c)
 *     sub_18016A240 @ 0x18016A240 (sub_18016A240.c)
 *     sub_18029B8B8 @ 0x18029B8B8 (sub_18029B8B8.c)
 *     sub_18029BFC4 @ 0x18029BFC4 (sub_18029BFC4.c)
 *     sub_180435B80 @ 0x180435B80 (sub_180435B80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804357C0(volatile signed __int64 *a1)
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
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 48))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
