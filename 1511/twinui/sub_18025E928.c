/*
 * XREFs of sub_18025E928 @ 0x18025E928
 * Callers:
 *     sub_18025F280 @ 0x18025F280 (sub_18025F280.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802483F4 @ 0x1802483F4 (sub_1802483F4.c)
 */

__int64 __fastcall sub_18025E928(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14

  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180664F28;
  *(_QWORD *)(a1 + 8) = off_180665010;
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180665050;
  *(_QWORD *)(a1 + 8) = off_180665030;
  *(_QWORD *)(a1 + 32) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = a2[22];
  sub_1802483F4((char *)(a1 + 56));
  return a1;
}
