/*
 * XREFs of ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x18037F234
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18037EFA4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x180386DA4 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z @ 0x18037D63C (-BitwiseCompareValues@@YAJAEBUtagPROPVARIANT@@0W4BITSSET@@HPEAH@Z.c)
 *     ?GetPropertyTypeFlags@@YA?AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z @ 0x180380644 (-GetPropertyTypeFlags@@YA-AW4PROPDESC_TYPE_FLAGS@@AEBU_tagpropertykey@@W41@@Z.c)
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x180382A0C (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180385538 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 *     ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1803887B8 (-_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::FilterConditionCompareValues(
        CConditionEvaluator *this,
        const tagPROPVARIANT *propvarFilter,
        const tagPROPVARIANT *propvarValue,
        const _tagpropertykey *key,
        tagCONDITION_OPERATION operation,
        int fFormat,
        int fForceFormat,
        IPropertyInfoProvider *ppip,
        int fNegate,
        IPropertyChangeArray *pproparray,
        BITSSET bitset,
        wchar_t *pszValueType,
        unsigned int lcidForContent,
        int *pfMatch,
        int *pfCanApply)
{
  HRESULT v18; // ebx
  PKA_FLAGS v20; // edi
  IPropertyChange *pChange; // [rsp+60h] [rbp-28h] BYREF

  if ( operation == COP_IMPLICIT )
    return 1;
  if ( (unsigned int)(operation - 7) <= 6 )
    return (unsigned int)CConditionEvaluator::LikeOpCompareValues(
                           this,
                           propvarFilter,
                           propvarValue,
                           operation,
                           key,
                           fFormat,
                           fForceFormat,
                           ppip,
                           fNegate,
                           lcidForContent,
                           pfMatch);
  if ( pszValueType && !StrCmpICW(pszValueType, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)SortKeyCompareValues(propvarFilter, propvarValue, operation, fNegate, pfMatch);
  if ( bitset )
    return (unsigned int)BitwiseCompareValues(propvarFilter, propvarValue, bitset, fNegate, pfMatch);
  v18 = _SimpleOpCompareValues(propvarFilter, propvarValue, operation, fNegate, pfMatch);
  if ( v18 >= 0 && !*pfMatch && pfCanApply && pproparray && (GetPropertyTypeFlags(key, PDTF_ISINNATE) & 2) == 0 )
  {
    v20 = PKA_APPEND;
    if ( fNegate )
    {
      if ( operation != COP_NOTEQUAL )
        return (unsigned int)v18;
    }
    else if ( operation != COP_EQUAL )
    {
      return (unsigned int)v18;
    }
    if ( (GetPropertyTypeFlags(key, PDTF_MULTIPLEVALUES) & 1) == 0 || !propvarFilter->vt )
      v20 = PKA_SET;
    v18 = PSCreateSimplePropertyChange(
            v20,
            key,
            propvarFilter,
            &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
            (void **)&pChange);
    if ( v18 >= 0 )
    {
      v18 = pproparray->Append(pproparray, pChange);
      pChange->Release(pChange);
    }
    *pfCanApply = v18 >= 0;
  }
  return (unsigned int)v18;
}
