/*
 * XREFs of ?DSACompareBitsCache@@YAHPEBUtagCONDITIONBITSSETCACHE@@0_J@Z @ 0x180256138
 * Callers:
 *     ?Search@?$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1I@Z @ 0x180256788 (-Search@-$CDSA_Base@UtagCONDITIONBITSSETCACHE@@@@QEBAHPEBUtagCONDITIONBITSSETCACHE@@HP6AH00_J@Z1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSACompareBitsCache(
        const struct tagCONDITIONBITSSETCACHE *a1,
        const struct tagCONDITIONBITSSETCACHE *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
    return 0LL;
  if ( *(_QWORD *)a1 > *(_QWORD *)a2 )
    return 1LL;
  return result;
}
