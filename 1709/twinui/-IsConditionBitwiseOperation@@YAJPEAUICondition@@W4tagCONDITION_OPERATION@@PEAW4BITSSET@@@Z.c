/*
 * XREFs of ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x18034DAB4
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180351E38 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsConditionBitwiseOperation(ICondition *pc, tagCONDITION_OPERATION operation, BITSSET *pBitset)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r8
  wchar_t *pszValueType; // [rsp+40h] [rbp+18h] BYREF

  *pBitset = BITSSET_EMPTY;
  v4 = 0;
  if ( operation == COP_APPLICATION_SPECIFIC )
  {
    v4 = pc->GetValueType(pc, &pszValueType);
    if ( v4 >= 0 )
    {
      if ( pszValueType )
      {
        v5 = -1LL;
        v6 = -1LL;
        do
          ++v6;
        while ( pszValueType[v6] );
        if ( StrCmpNICW(pszValueType, L"System.StructuredQueryType.AnyBitsSet", v6) )
        {
          do
            ++v5;
          while ( pszValueType[v5] );
          if ( !StrCmpNICW(pszValueType, L"System.StructuredQueryType.AllBitsSet", v5) )
            *pBitset = ALLBITSSET;
        }
        else
        {
          *pBitset = ANYBITSSET;
        }
        CoTaskMemFree(pszValueType);
      }
    }
  }
  return (unsigned int)v4;
}
