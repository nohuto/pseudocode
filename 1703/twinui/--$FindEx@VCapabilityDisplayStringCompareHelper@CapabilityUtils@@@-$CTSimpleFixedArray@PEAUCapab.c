/*
 * XREFs of ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1803E7B18
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803E7E88 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
        CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *> > *this,
        const CapabilityUtils::CapabilityDisplayStringCompareHelper *t,
        LPCWCH **piElem,
        unsigned __int64 *tcompare)
{
  unsigned __int64 v7; // rbx
  LPCWCH *v8; // rdx
  unsigned __int64 v9; // rcx
  CapabilityUtils::CapabilityDisplayData *v10; // r10
  unsigned __int64 cchStringData; // rax

  v7 = 0LL;
  *tcompare = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( 1 )
  {
    v8 = *piElem;
    v9 = (unsigned __int64)(*piElem)[1];
    v10 = this->_parray[v7];
    if ( v9 == -1LL )
    {
      if ( *v8 )
      {
        do
          ++v9;
        while ( (*v8)[v9] );
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
    cchStringData = v10->spFriendlyName._cchStringData;
    if ( cchStringData == -1LL )
    {
      if ( v10->spFriendlyName._pszStringData )
      {
        do
          ++cchStringData;
        while ( v10->spFriendlyName._pszStringData[cchStringData] );
      }
      else
      {
        LODWORD(cchStringData) = 0;
      }
    }
    if ( CompareStringOrdinal(v10->spFriendlyName._pszStringData, cchStringData, *v8, v9, 0) == 2 )
      break;
    if ( ++v7 >= this->_celem )
      return 2147647531LL;
  }
  *tcompare = v7;
  return 0LL;
}
