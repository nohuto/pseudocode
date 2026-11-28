/*
 * XREFs of sub_180458CD0 @ 0x180458CD0
 * Callers:
 *     sub_18016B1A0 @ 0x18016B1A0 (sub_18016B1A0.c)
 *     sub_18016B1B0 @ 0x18016B1B0 (sub_18016B1B0.c)
 *     sub_18016B1C0 @ 0x18016B1C0 (sub_18016B1C0.c)
 *     sub_18016B1D0 @ 0x18016B1D0 (sub_18016B1D0.c)
 *     sub_18016B1E0 @ 0x18016B1E0 (sub_18016B1E0.c)
 *     sub_18016B1F0 @ 0x18016B1F0 (sub_18016B1F0.c)
 *     sub_18016B200 @ 0x18016B200 (sub_18016B200.c)
 *     sub_18016B210 @ 0x18016B210 (sub_18016B210.c)
 *     sub_18016B220 @ 0x18016B220 (sub_18016B220.c)
 *     sub_18016B230 @ 0x18016B230 (sub_18016B230.c)
 *     sub_18016B240 @ 0x18016B240 (sub_18016B240.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180454B84 @ 0x180454B84 (sub_180454B84.c)
 */

__int64 __fastcall sub_180458CD0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_180454B84(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
