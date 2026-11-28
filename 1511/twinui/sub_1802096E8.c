/*
 * XREFs of sub_1802096E8 @ 0x1802096E8
 * Callers:
 *     sub_180207BC4 @ 0x180207BC4 (sub_180207BC4.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802096E8(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // r15
  __int64 v5; // r14

  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_18066D790;
  sub_18010CA78(a1 + 8);
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806608E0;
  *v3 = off_180660830;
  *(_QWORD *)(a1 + 16) = off_180660850;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_180660A30;
  *v3 = off_180660A88;
  *(_QWORD *)(a1 + 16) = off_180660990;
  *(_QWORD *)(a1 + 56) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
