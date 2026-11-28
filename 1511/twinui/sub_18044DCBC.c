/*
 * XREFs of sub_18044DCBC @ 0x18044DCBC
 * Callers:
 *     sub_18044D328 @ 0x18044D328 (sub_18044D328.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18044DD94 @ 0x18044DD94 (sub_18044DD94.c)
 */

__int64 __fastcall sub_18044DCBC(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  __int64 v8; // r11

  v2 = sub_180095C50(a2, &xmmword_18060E038);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, &xmmword_180600CF0) || sub_180095C50(v7, &dword_1805EF1E0) )
    *v4 = v5;
  else
    return (unsigned int)sub_18044DD94(v5 + 8, v8);
  return v6;
}
