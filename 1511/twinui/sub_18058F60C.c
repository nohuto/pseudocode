/*
 * XREFs of sub_18058F60C @ 0x18058F60C
 * Callers:
 *     sub_1802FCD60 @ 0x1802FCD60 (sub_1802FCD60.c)
 *     sub_1802FCF10 @ 0x1802FCF10 (sub_1802FCF10.c)
 *     sub_1802FD1C0 @ 0x1802FD1C0 (sub_1802FD1C0.c)
 *     sub_18058E98C @ 0x18058E98C (sub_18058E98C.c)
 *     sub_18058F408 @ 0x18058F408 (sub_18058F408.c)
 *     sub_1805A1414 @ 0x1805A1414 (sub_1805A1414.c)
 *     sub_1805A14F8 @ 0x1805A14F8 (sub_1805A14F8.c)
 * Callees:
 *     sub_1802FAB44 @ 0x1802FAB44 (sub_1802FAB44.c)
 *     sub_1802FCAF0 @ 0x1802FCAF0 (sub_1802FCAF0.c)
 */

__int64 __fastcall sub_18058F60C(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = sub_1802FAB44(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v6;
LABEL_6:
    if ( v8 == 1 && sub_1802FCAF0(*(const WCHAR **)(a1 + 24LL * v6 + 8), (const WCHAR *)*a3) )
      return a1 + 24LL * v6;
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
