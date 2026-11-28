/*
 * XREFs of ??1?$CTSimpleArray@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@@@QEAA@XZ @ 0x18012B7C0
 * Callers:
 *     _CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem_____::_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper_CAutoMemPtr_SpellCheckerOptionItem______::_1_::dtor$0 @ 0x18012B795 (_CCoSimpleArray_CAutoMemPtr_SpellCheckerOptionItem__4294967294_CSimpleArrayStandardCompareHelper.c)
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$7 @ 0x18012BA76 (_CTextServicesData--_CTextServicesData_--_1_--dtor$7.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x18012BAB8 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTSimpleArray<CAutoMemPtr<SpellCheckerOptionItem>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SpellCheckerOptionItem>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SpellCheckerOptionItem>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SpellCheckerOptionItem>>>::~CTSimpleArray<CAutoMemPtr<SpellCheckerOptionItem>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SpellCheckerOptionItem>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SpellCheckerOptionItem>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SpellCheckerOptionItem>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  SpellCheckerOptionItem **v3; // rdx
  SpellCheckerOptionItem *v4; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = (SpellCheckerOptionItem **)(*(_QWORD *)a1 + 8 * i);
      v4 = *v3;
      *v3 = 0LL;
      if ( v4 )
        SpellCheckerOptionItem::`scalar deleting destructor'(v4, (unsigned int)v3);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
