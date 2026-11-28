/*
 * XREFs of sub_180424F04 @ 0x180424F04
 * Callers:
 *     sub_180427920 @ 0x180427920 (sub_180427920.c)
 *     sub_180427940 @ 0x180427940 (sub_180427940.c)
 *     sub_18042C754 @ 0x18042C754 (sub_18042C754.c)
 *     sub_180434910 @ 0x180434910 (sub_180434910.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804262F4 @ 0x1804262F4 (sub_1804262F4.c)
 */

__int64 __fastcall sub_180424F04(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_1804262F4(a1, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
}
