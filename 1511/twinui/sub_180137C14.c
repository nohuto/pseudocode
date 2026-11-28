/*
 * XREFs of sub_180137C14 @ 0x180137C14
 * Callers:
 *     sub_180137AD4 @ 0x180137AD4 (sub_180137AD4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180137C14(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180615980;
  *(_QWORD *)(a1 + 32) = off_1806159D0;
  *(_QWORD *)(a1 + 40) = off_1806158F8;
  *(_QWORD *)(a1 + 80) = off_1806158B0;
  *(_QWORD *)(a1 + 104) = off_1806159A8;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
