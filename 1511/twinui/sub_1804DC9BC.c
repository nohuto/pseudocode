/*
 * XREFs of sub_1804DC9BC @ 0x1804DC9BC
 * Callers:
 *     sub_1804DCD50 @ 0x1804DCD50 (sub_1804DCD50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1804E00CC @ 0x1804E00CC (sub_1804E00CC.c)
 */

void __fastcall sub_1804DC9BC(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_18069AD00;
  sub_1804E00CC();
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    v2 = *(_QWORD *)(a1 + 504);
    if ( v2 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(*(_QWORD *)(a1 + 504), *(_QWORD *)(a1 + 208));
  }
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659EB0, *(_DWORD *)(a1 + 232));
  sub_1801EAA98(a1 + 568);
  sub_1801EAA98(a1 + 544);
  sub_1801EAA98(a1 + 520);
  sub_180008184((__int64 *)(a1 + 512));
  sub_180008184((__int64 *)(a1 + 504));
  sub_180008184((__int64 *)(a1 + 496));
  sub_1801E312C(a1 + 464);
  sub_1801E312C(a1 + 432);
  sub_1804DC930(a1);
}
