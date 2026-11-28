/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1803B23D8
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803B2834 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *> > *this,
        const CapabilityUtils::CapabilityDisplayDataCompareHelper *t,
        CapabilityUtils::CapabilityDisplayData *const *piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 celem; // rax
  int v5; // r10d
  CapabilityUtils::CapabilityDisplayData **parray; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r11
  unsigned int dwDisplayOrder; // r8d
  unsigned __int64 v10; // rdx
  CapabilityUtils::CapabilityDisplayData *v11; // rax
  int v12; // eax
  __int64 v13; // rax

  *tcompare = 0LL;
  celem = this->_celem;
  v5 = -2147319765;
  if ( celem )
  {
    parray = this->_parray;
    v7 = celem - 1;
    v8 = 0LL;
    v5 = 0;
    dwDisplayOrder = (*piElem)->dwDisplayOrder;
    while ( 1 )
    {
      v10 = (v7 + v8) >> 1;
      v11 = parray[v10];
      if ( v11->dwDisplayOrder == dwDisplayOrder )
        break;
      if ( v11->dwDisplayOrder <= dwDisplayOrder )
      {
        v12 = -1;
        v8 = v10 + 1;
      }
      else
      {
        v12 = 1;
        if ( v10 )
          v7 = v10 - 1;
        else
          v5 = -2147319765;
      }
      if ( v7 < v8 )
        v5 = -2147319765;
      if ( v5 < 0 )
      {
        if ( v12 < 0 )
          v10 = v8;
        goto LABEL_19;
      }
    }
    if ( v10 )
    {
      v13 = (__int64)&parray[v10 - 1];
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) != dwDisplayOrder )
          break;
        v13 -= 8LL;
        --v10;
      }
      while ( v10 );
    }
LABEL_19:
    *tcompare = v10;
  }
  return (unsigned int)v5;
}
