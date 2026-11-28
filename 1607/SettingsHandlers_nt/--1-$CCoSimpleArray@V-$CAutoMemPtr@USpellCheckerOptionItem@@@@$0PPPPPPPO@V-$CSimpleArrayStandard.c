/*
 * XREFs of ??1?$CCoSimpleArray@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@USpellCheckerOptionItem@@@@@@@@QEAA@XZ @ 0x180138B4C
 * Callers:
 *     _CTextServicesData::_CTextServicesData_::_1_::dtor$4 @ 0x180138E76 (_CTextServicesData--_CTextServicesData_--_1_--dtor$4.c)
 * Callees:
 *     ??_GSpellCheckerOptionItem@@QEAAPEAXI@Z @ 0x180138EE0 (--_GSpellCheckerOptionItem@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CCoSimpleArray<CAutoMemPtr<SpellCheckerOptionItem>,4294967294,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SpellCheckerOptionItem>>>::~CCoSimpleArray<CAutoMemPtr<SpellCheckerOptionItem>,4294967294,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SpellCheckerOptionItem>>>(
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
