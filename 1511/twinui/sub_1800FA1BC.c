/*
 * XREFs of sub_1800FA1BC @ 0x1800FA1BC
 * Callers:
 *     sub_1800FA1B0 @ 0x1800FA1B0 (sub_1800FA1B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FA1BC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // r9
  int v5; // esi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == 215244401 && a2[1] == 1326831911 && a2[2] == -275838325 && a2[3] == -1086893230 )
    {
      *a3 = a1;
      v5 = 0;
    }
    else
    {
      v3 = a1 + 8;
      if ( sub_180095C50(a2, &dword_1805F6F68) )
      {
        *a3 = v3;
        v5 = 0;
      }
      else
      {
        v5 = sub_180096AA0(v3 + 8, v4, a3);
      }
      if ( v5 < 0 )
        return (unsigned int)v5;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
