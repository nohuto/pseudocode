/*
 * XREFs of sub_1804FEC0C @ 0x1804FEC0C
 * Callers:
 *     sub_180500EA0 @ 0x180500EA0 (sub_180500EA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040CC30 @ 0x18040CC30 (sub_18040CC30.c)
 */

__int64 __fastcall sub_1804FEC0C(__int64 a1, _DWORD *a2)
{
  sub_18040CC30((_QWORD *)a1);
  *(_QWORD *)a1 = &off_18069C198;
  *(_QWORD *)(a1 + 8) = off_180685C28;
  *(_QWORD *)(a1 + 16) = off_18069C258;
  *(_QWORD *)(a1 + 24) = off_180685BA8;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
