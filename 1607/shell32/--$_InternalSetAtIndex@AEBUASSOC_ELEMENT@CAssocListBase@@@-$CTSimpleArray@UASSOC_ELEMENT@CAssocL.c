/*
 * XREFs of ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x18025C7D4
 * Callers:
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802FA460 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@AEBV01@@Z @ 0x1800C54A8 (--0-$CComPtr@UIUnknown@@@ATL@@QEAA@AEBV01@@Z.c)
 */

__int64 *__fastcall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 *result; // rax

  v3 = *a1 + 16 * a2;
  if ( v3 )
  {
    *(_DWORD *)v3 = *(_DWORD *)a3;
    *(_BYTE *)(v3 + 4) = *(_BYTE *)(a3 + 4);
    return ATL::CComPtr<IUnknown>::CComPtr<IUnknown>((__int64 *)(v3 + 8), (__int64 *)(a3 + 8));
  }
  return result;
}
