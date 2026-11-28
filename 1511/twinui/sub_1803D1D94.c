/*
 * XREFs of sub_1803D1D94 @ 0x1803D1D94
 * Callers:
 *     sub_1803D21C0 @ 0x1803D21C0 (sub_1803D21C0.c)
 *     sub_1803D24A0 @ 0x1803D24A0 (sub_1803D24A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D2140 @ 0x1803D2140 (sub_1803D2140.c)
 */

__int64 __fastcall sub_1803D1D94(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    return 0LL;
  }
  else
  {
    v6 = sub_180117F00(a1, v5, v4);
    if ( v6 >= 0 || (v6 = sub_1803D2140(a1 + 16), v6 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
}
