/*
 * XREFs of sub_18010C900 @ 0x18010C900
 * Callers:
 *     sub_18013D2D0 @ 0x18013D2D0 (sub_18013D2D0.c)
 *     sub_18013D35C @ 0x18013D35C (sub_18013D35C.c)
 *     sub_18016EBC0 @ 0x18016EBC0 (sub_18016EBC0.c)
 *     sub_18016EBD0 @ 0x18016EBD0 (sub_18016EBD0.c)
 *     sub_18016EBE0 @ 0x18016EBE0 (sub_18016EBE0.c)
 *     sub_18016EBF0 @ 0x18016EBF0 (sub_18016EBF0.c)
 *     sub_18016EC00 @ 0x18016EC00 (sub_18016EC00.c)
 *     sub_18016EC10 @ 0x18016EC10 (sub_18016EC10.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18010C9B4 @ 0x18010C9B4 (sub_18010C9B4.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010C900(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  __int64 v7; // r11
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180117E80(a1 + 16);
    }
    if ( v8 >= 0 || (v8 = sub_18010C9B4(a1 + 64, v7), v8 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v8;
}
