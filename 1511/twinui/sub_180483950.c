/*
 * XREFs of sub_180483950 @ 0x180483950
 * Callers:
 *     sub_18016C240 @ 0x18016C240 (sub_18016C240.c)
 *     sub_18016C250 @ 0x18016C250 (sub_18016C250.c)
 *     sub_18016C260 @ 0x18016C260 (sub_18016C260.c)
 *     sub_18016C270 @ 0x18016C270 (sub_18016C270.c)
 *     sub_18016C280 @ 0x18016C280 (sub_18016C280.c)
 *     sub_18016C290 @ 0x18016C290 (sub_18016C290.c)
 *     sub_18016C2A0 @ 0x18016C2A0 (sub_18016C2A0.c)
 *     sub_18016C2B0 @ 0x18016C2B0 (sub_18016C2B0.c)
 *     sub_18016C2C0 @ 0x18016C2C0 (sub_18016C2C0.c)
 *     sub_18016C2D0 @ 0x18016C2D0 (sub_18016C2D0.c)
 *     sub_18016C2E0 @ 0x18016C2E0 (sub_18016C2E0.c)
 *     sub_18016C2F0 @ 0x18016C2F0 (sub_18016C2F0.c)
 *     sub_18016C300 @ 0x18016C300 (sub_18016C300.c)
 *     sub_18016C310 @ 0x18016C310 (sub_18016C310.c)
 *     sub_18016C320 @ 0x18016C320 (sub_18016C320.c)
 *     sub_18016C330 @ 0x18016C330 (sub_18016C330.c)
 *     sub_18016C340 @ 0x18016C340 (sub_18016C340.c)
 *     sub_18016C350 @ 0x18016C350 (sub_18016C350.c)
 *     sub_18016C360 @ 0x18016C360 (sub_18016C360.c)
 *     sub_18016C370 @ 0x18016C370 (sub_18016C370.c)
 *     sub_18016C380 @ 0x18016C380 (sub_18016C380.c)
 *     sub_18016C390 @ 0x18016C390 (sub_18016C390.c)
 *     sub_18016C3A0 @ 0x18016C3A0 (sub_18016C3A0.c)
 *     sub_18016C3B0 @ 0x18016C3B0 (sub_18016C3B0.c)
 *     sub_18016C3C0 @ 0x18016C3C0 (sub_18016C3C0.c)
 *     sub_18016C3D0 @ 0x18016C3D0 (sub_18016C3D0.c)
 *     sub_18016C3E0 @ 0x18016C3E0 (sub_18016C3E0.c)
 *     sub_18016C3F0 @ 0x18016C3F0 (sub_18016C3F0.c)
 *     sub_18016C400 @ 0x18016C400 (sub_18016C400.c)
 *     sub_18016C410 @ 0x18016C410 (sub_18016C410.c)
 *     sub_18016C420 @ 0x18016C420 (sub_18016C420.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047B060 @ 0x18047B060 (sub_18047B060.c)
 */

__int64 __fastcall sub_180483950(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_18047B060(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
