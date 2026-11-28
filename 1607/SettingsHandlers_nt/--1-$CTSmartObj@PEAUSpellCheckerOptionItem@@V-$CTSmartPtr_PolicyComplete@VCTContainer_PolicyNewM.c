/*
 * XREFs of ??1?$CTSmartObj@PEAUSpellCheckerOptionItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAA@XZ @ 0x180138C74
 * Callers:
 *     _CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$1 @ 0x180138BC9 (_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandard_ea_180138BC9.c)
 *     _CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$2 @ 0x180138BD5 (_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandard_ea_180138BD5.c)
 *     _CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$0 @ 0x180138C55 (_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_Spel.c)
 *     _CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem____CSimpleArrayStandardMergeHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$1 @ 0x180138C61 (_CTSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CTPolicyCoTaskMem_CAu_ea_180138C61.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$8 @ 0x180138EAA (_CTextServicesData--_CTextServicesData_--_1_--dtor$8.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$9 @ 0x180138EB6 (_CTextServicesData--_CTextServicesData_--_1_--dtor$9.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$6 @ 0x1801398BF (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$6.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$7 @ 0x1801398CB (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$7.c)
 *     _CTextServicesData::_BuildSpellingOptions_::_1_::dtor$8 @ 0x1801398D7 (_CTextServicesData--_BuildSpellingOptions_--_1_--dtor$8.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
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
