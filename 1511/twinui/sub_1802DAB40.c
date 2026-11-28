/*
 * XREFs of sub_1802DAB40 @ 0x1802DAB40
 * Callers:
 *     sub_180163170 @ 0x180163170 (sub_180163170.c)
 *     sub_180163180 @ 0x180163180 (sub_180163180.c)
 *     sub_180163190 @ 0x180163190 (sub_180163190.c)
 *     sub_1801631A0 @ 0x1801631A0 (sub_1801631A0.c)
 *     sub_1801631B0 @ 0x1801631B0 (sub_1801631B0.c)
 *     sub_1801631C0 @ 0x1801631C0 (sub_1801631C0.c)
 *     sub_1801631D0 @ 0x1801631D0 (sub_1801631D0.c)
 *     sub_1801631E0 @ 0x1801631E0 (sub_1801631E0.c)
 *     sub_1801631F0 @ 0x1801631F0 (sub_1801631F0.c)
 *     sub_180163200 @ 0x180163200 (sub_180163200.c)
 *     sub_180163210 @ 0x180163210 (sub_180163210.c)
 *     sub_180163220 @ 0x180163220 (sub_180163220.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D928C @ 0x1802D928C (sub_1802D928C.c)
 */

__int64 __fastcall sub_1802DAB40(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_1802D928C(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
