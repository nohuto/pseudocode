/*
 * XREFs of sub_180134000 @ 0x180134000
 * Callers:
 *     sub_180133B3C @ 0x180133B3C (sub_180133B3C.c)
 *     sub_1801625E0 @ 0x1801625E0 (sub_1801625E0.c)
 *     sub_1801625F0 @ 0x1801625F0 (sub_1801625F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180134074 @ 0x180134074 (sub_180134074.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134000(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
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
    v6 = sub_180134074(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
