/*
 * XREFs of ?DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z @ 0x18037E6D8
 * Callers:
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180384F64 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSACompareBitsCache(
        const tagCONDITIONBITSSETCACHE *p1,
        const tagCONDITIONBITSSETCACHE *p2,
        __int64 lParam)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( p1->key == p2->key )
    return 0LL;
  if ( p1->key > p2->key )
    return 1LL;
  return result;
}
