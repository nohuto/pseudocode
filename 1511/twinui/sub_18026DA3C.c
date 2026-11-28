/*
 * XREFs of sub_18026DA3C @ 0x18026DA3C
 * Callers:
 *     sub_18026FD30 @ 0x18026FD30 (sub_18026FD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026D69C @ 0x18026D69C (sub_18026D69C.c)
 */

__int64 __fastcall sub_18026DA3C(__int64 a1, _DWORD *a2)
{
  sub_18026D69C((_QWORD *)a1);
  *(_QWORD *)a1 = off_180668640;
  *(_QWORD *)(a1 + 8) = off_180668620;
  *(_QWORD *)(a1 + 16) = off_1806686E0;
  *(_QWORD *)(a1 + 24) = off_180668698;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[30];
  return a1;
}
