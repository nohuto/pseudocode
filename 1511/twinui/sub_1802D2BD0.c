/*
 * XREFs of sub_1802D2BD0 @ 0x1802D2BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180552250 @ 0x180552250 (sub_180552250.c)
 *     sub_1805522E4 @ 0x1805522E4 (sub_1805522E4.c)
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 */

__int64 __fastcall sub_1802D2BD0(__int64 a1, const CHAR *a2, unsigned int a3, __int64 a4, int a5, int a6)
{
  unsigned int v6; // ecx

  v6 = -2147467263;
  switch ( a3 )
  {
    case 0u:
      return (unsigned int)sub_180552380((_DWORD)a2, a3, a3, a5, a6);
    case 1u:
      return (unsigned int)sub_1805522E4(a2, a3, &_ImageBase);
    case 2u:
      return sub_180552250(a2) == 0;
    case 4u:
      return (unsigned int)sub_180552380((_DWORD)a2, a3, a3, a5, a6);
    case 5u:
      return (unsigned int)sub_1805522E4(a2, a3, &_ImageBase);
    case 6u:
      return sub_180552250(a2) == 0;
  }
  return v6;
}
