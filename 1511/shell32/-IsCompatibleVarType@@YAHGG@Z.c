/*
 * XREFs of ?IsCompatibleVarType@@YAHGG@Z @ 0x180561000
 * Callers:
 *     InitPropVariantFromPropVariantDSA @ 0x180561048 (InitPropVariantFromPropVariantDSA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCompatibleVarType(__int16 a1, __int16 a2)
{
  __int64 result; // rax

  if ( a1 == a2 || a1 == 8 && a2 == 31 )
    return 1LL;
  if ( a1 == 31 && a2 == 8 )
    return 1LL;
  result = 0LL;
  if ( !a1 && a2 == 1 )
    return 1LL;
  if ( a1 == 1 && !a2 )
    return 1LL;
  return result;
}
