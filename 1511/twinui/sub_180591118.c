/*
 * XREFs of sub_180591118 @ 0x180591118
 * Callers:
 *     sub_180590F1C @ 0x180590F1C (sub_180590F1C.c)
 * Callees:
 *     sub_180591164 @ 0x180591164 (sub_180591164.c)
 */

HRESULT __fastcall sub_180591118(__int64 a1, __int64 a2, LPVOID *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( (unsigned __int8)sub_180591164() )
    return CoCreateInstance(&stru_1806A6930, 0LL, 1u, &stru_1806B65F0, a3);
  else
    return sub_180552774(v5, v4, a3);
}
