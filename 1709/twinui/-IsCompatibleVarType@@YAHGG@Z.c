/*
 * XREFs of ?IsCompatibleVarType@@YAHGG@Z @ 0x18034D9DC
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18034CFB8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCompatibleVarType(unsigned __int16 vt1, unsigned __int16 vt2)
{
  __int64 result; // rax

  if ( vt1 == vt2 || vt1 == 8 && vt2 == 31 )
    return 1LL;
  if ( vt1 == 31 && vt2 == 8 )
    return 1LL;
  result = 0LL;
  if ( !vt1 && vt2 == 1 )
    return 1LL;
  if ( vt1 == 1 && !vt2 )
    return 1LL;
  return result;
}
