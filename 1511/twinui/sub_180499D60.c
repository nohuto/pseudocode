/*
 * XREFs of sub_180499D60 @ 0x180499D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804999F0 @ 0x1804999F0 (sub_1804999F0.c)
 */

__int64 __fastcall sub_180499D60(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1804999F0((const wchar_t **)(a1 + 8), a4);
  return (unsigned int)a3;
}
