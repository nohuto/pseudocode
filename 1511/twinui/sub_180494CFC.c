/*
 * XREFs of sub_180494CFC @ 0x180494CFC
 * Callers:
 *     sub_180494DE4 @ 0x180494DE4 (sub_180494DE4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_180494CFC(__int64 a1)
{
  _QWORD *v2; // rsi
  unsigned __int64 i; // rbp
  __int64 v4; // r14

  *(_QWORD *)a1 = off_180607028;
  *(_QWORD *)(a1 + 16) = off_1806045B8;
  *(_QWORD *)(a1 + 24) = off_180607E40;
  *(_QWORD *)(a1 + 64) = off_1806052F0;
  *(_QWORD *)(a1 + 72) = off_180607E60;
  sub_1800CE624((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  v2 = (_QWORD *)(a1 + 120);
  for ( i = 0LL; i < *(_QWORD *)(a1 + 128); ++i )
  {
    v4 = *(_QWORD *)(*v2 + 8 * i);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)(*v2 + 8 * i));
  }
  sub_1801E312C(a1 + 120);
  sub_1801E312C(a1 + 120);
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
