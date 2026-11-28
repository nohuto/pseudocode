/*
 * XREFs of sub_180597B50 @ 0x180597B50
 * Callers:
 *     sub_1805977FC @ 0x1805977FC (sub_1805977FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180597A94 @ 0x180597A94 (sub_180597A94.c)
 */

__int64 __fastcall sub_180597B50(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r14
  __int64 v5; // rsi

  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806A0FE0;
  *v3 = off_1806A0F80;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = &off_1806A0F58;
  *v3 = off_1806A0F80;
  sub_180597A94((_QWORD *)(a1 + 40), a2);
  sub_180008184(a2 + 1);
  return a1;
}
