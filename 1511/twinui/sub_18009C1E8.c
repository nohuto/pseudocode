/*
 * XREFs of sub_18009C1E8 @ 0x18009C1E8
 * Callers:
 *     sub_180046550 @ 0x180046550 (sub_180046550.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_18009F860 @ 0x18009F860 (sub_18009F860.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_1802A4364 @ 0x1802A4364 (sub_1802A4364.c)
 * Callees:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18009C1E8(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(_QWORD); // rsi

  *a1 = 0LL;
  v3 = *a2;
  if ( *a2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL);
    if ( v4 == sub_18009C250 )
      sub_18009C250(v3);
    else
      ((void (__fastcall *)(__int64, const IID *, _QWORD *))v4)(v3, &stru_1805EED80, a1);
  }
  return a1;
}
