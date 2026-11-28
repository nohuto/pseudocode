/*
 * XREFs of ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x180348BFC
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18034A544 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BitwiseCompareValues(
        const tagPROPVARIANT *propvarFilter,
        const tagPROPVARIANT *propvarValue,
        BITSSET bitset,
        int fNegate,
        int *pfMatch)
{
  int v5; // r10d
  BOOL v6; // r11d
  BOOL v7; // ebx

  v5 = 0;
  v6 = propvarFilter->vt == propvarValue->vt;
  if ( propvarFilter->vt == propvarValue->vt )
  {
    v7 = 0;
    v6 = 0;
    if ( propvarFilter->vt == 19 )
    {
      LOBYTE(v7) = (propvarFilter->decVal.Lo32 & propvarValue->decVal.Lo32) != 0;
      LOBYTE(v6) = (propvarFilter->decVal.Lo32 & propvarValue->decVal.Lo32) == propvarFilter->decVal.Lo32;
    }
    if ( bitset == ANYBITSSET )
      v6 = v7;
  }
  if ( v6 )
  {
    if ( fNegate )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( fNegate )
LABEL_10:
    v5 = 1;
LABEL_11:
  *pfMatch = v5;
  return 0LL;
}
