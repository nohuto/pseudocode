/*
 * XREFs of sub_180129B20 @ 0x180129B20
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180129A90 @ 0x180129A90 (sub_180129A90.c)
 *     sub_18016D050 @ 0x18016D050 (sub_18016D050.c)
 *     sub_18016D060 @ 0x18016D060 (sub_18016D060.c)
 *     sub_18016D070 @ 0x18016D070 (sub_18016D070.c)
 *     sub_18016D080 @ 0x18016D080 (sub_18016D080.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180129BD8 @ 0x180129BD8 (sub_180129BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180129B20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  _DWORD *v8; // r11
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v5, &dword_1805EED50) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180117E80(a1 + 32, v8, v7);
    }
    if ( v9 >= 0 || (v9 = sub_180129BD8(a1 + 80, v8), v9 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v9;
}
