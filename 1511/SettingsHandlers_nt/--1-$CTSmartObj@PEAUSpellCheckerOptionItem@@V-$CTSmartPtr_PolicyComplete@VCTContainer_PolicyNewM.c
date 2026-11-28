/*
 * XREFs of ??1?$CTSmartObj@PEAUSpellCheckerOptionItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x18012B84C
 * Callers:
 *     _CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$1 @ 0x18012B7A1 (_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandard_ea_18012B7A1.c)
 *     _CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$2 @ 0x18012B7AD (_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandard_ea_18012B7AD.c)
 *     _CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$0 @ 0x18012B82D (_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_Spel.c)
 *     _CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$1 @ 0x18012B839 (_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAu_ea_18012B839.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$8 @ 0x18012BA82 (_CTextServicesData--_CTextServicesData_--_1_--dtor$8.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$9 @ 0x18012BA8E (_CTextServicesData--_CTextServicesData_--_1_--dtor$9.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$6 @ 0x18012C4C2 (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$6.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$7 @ 0x18012C4CE (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$7.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$8 @ 0x18012C4DA (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$8.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18012BAB8 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

SpellCheckerOptionItem *__fastcall CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::~CTSmartObj<SpellCheckerOptionItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>(
        SpellCheckerOptionItem **a1,
        unsigned int a2)
{
  SpellCheckerOptionItem *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SpellCheckerOptionItem *)SpellCheckerOptionItem::`scalar deleting destructor'(result, a2);
  return result;
}
