/*
 * XREFs of sub_1802A9FF8 @ 0x1802A9FF8
 * Callers:
 *     sub_1802AA9F0 @ 0x1802AA9F0 (sub_1802AA9F0.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A9FF8(__int64 a1, _DWORD *a2)
{
  _QWORD *v3; // r15
  __int64 v5; // r14

  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = off_18066D790;
  sub_18010CA78(a1 + 8);
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066C4F0;
  *v3 = off_18066C590;
  *(_QWORD *)(a1 + 16) = off_18066C548;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_18066C5B0;
  *v3 = off_18066C608;
  *(_QWORD *)(a1 + 16) = off_18066C628;
  *(_QWORD *)(a1 + 56) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
