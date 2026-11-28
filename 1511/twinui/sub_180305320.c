/*
 * XREFs of sub_180305320 @ 0x180305320
 * Callers:
 *     sub_1801639B0 @ 0x1801639B0 (sub_1801639B0.c)
 *     sub_1801639C0 @ 0x1801639C0 (sub_1801639C0.c)
 *     sub_1801639D0 @ 0x1801639D0 (sub_1801639D0.c)
 *     sub_1801639E0 @ 0x1801639E0 (sub_1801639E0.c)
 *     sub_1801639F0 @ 0x1801639F0 (sub_1801639F0.c)
 *     sub_180163A00 @ 0x180163A00 (sub_180163A00.c)
 *     sub_180163A10 @ 0x180163A10 (sub_180163A10.c)
 *     sub_180163A20 @ 0x180163A20 (sub_180163A20.c)
 *     sub_180163A30 @ 0x180163A30 (sub_180163A30.c)
 *     sub_180163A40 @ 0x180163A40 (sub_180163A40.c)
 *     sub_180163A50 @ 0x180163A50 (sub_180163A50.c)
 *     sub_180163A60 @ 0x180163A60 (sub_180163A60.c)
 *     sub_180163A70 @ 0x180163A70 (sub_180163A70.c)
 *     sub_180163A80 @ 0x180163A80 (sub_180163A80.c)
 *     sub_180163A90 @ 0x180163A90 (sub_180163A90.c)
 *     sub_180163AA0 @ 0x180163AA0 (sub_180163AA0.c)
 *     sub_180163AB0 @ 0x180163AB0 (sub_180163AB0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180304F88 @ 0x180304F88 (sub_180304F88.c)
 */

__int64 __fastcall sub_180305320(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_180304F88(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
