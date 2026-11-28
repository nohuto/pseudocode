/*
 * XREFs of sub_1805034AC @ 0x1805034AC
 * Callers:
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_1800E7EC0 @ 0x1800E7EC0 (sub_1800E7EC0.c)
 *     sub_1802D1DD8 @ 0x1802D1DD8 (sub_1802D1DD8.c)
 *     sub_180455740 @ 0x180455740 (sub_180455740.c)
 *     sub_180469940 @ 0x180469940 (sub_180469940.c)
 *     sub_1805034A0 @ 0x1805034A0 (sub_1805034A0.c)
 *     sub_18050D180 @ 0x18050D180 (sub_18050D180.c)
 *     sub_18052BB90 @ 0x18052BB90 (sub_18052BB90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A0210 @ 0x1804A0210 (sub_1804A0210.c)
 */

__int64 __fastcall sub_1805034AC(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // r11d
  unsigned int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax

  *a4 = 0LL;
  v4 = 0;
  v6 = -2147155984;
  if ( sub_1804A0210 )
  {
    v7 = 0LL;
    v8 = 0LL;
    while ( 1 )
    {
      v9 = *(_UNKNOWN **)((char *)&off_18061D430 + v8);
      v10 = *a2 - *v9;
      if ( *a2 == *v9 )
        v10 = a2[1] - v9[1];
      if ( !v10 )
        break;
      ++v7;
      ++v4;
      v8 = 16 * v7;
      if ( !*(&off_18061D430 + 2 * v7 + 1) )
        return v6;
    }
    return ((unsigned int (__fastcall *)(_DWORD *, _QWORD *))*(&funcs_180503532 + 2 * v4))(a3, a4);
  }
  return v6;
}
