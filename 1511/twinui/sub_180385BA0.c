/*
 * XREFs of sub_180385BA0 @ 0x180385BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     sub_180385B50 @ 0x180385B50 (sub_180385B50.c)
 */

char __fastcall sub_180385BA0(__int64 a1, int a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ecx

  LOBYTE(v4) = sub_180385B50(a1, a2);
  if ( !(_BYTE)v4 )
  {
    if ( (qword_18075F640 & 0x200) != 0 )
      sub_180050F78(v5, &stru_18065B2E0, *(const wchar_t **)(a1 + 24), a2);
    *(_DWORD *)(a1 + 4LL * *(unsigned int *)(a1 + 324) + 304) = a2;
    v6 = *(_DWORD *)(a1 + 324) + 1;
    v4 = 5 * (v6 / 5);
    *(_DWORD *)(a1 + 324) = v6 % 5;
  }
  return v4;
}
