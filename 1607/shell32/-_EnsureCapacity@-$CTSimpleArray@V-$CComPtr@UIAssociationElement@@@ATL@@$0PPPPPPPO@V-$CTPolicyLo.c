/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x18000F0D0
 * Callers:
 *     ?SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z @ 0x18001B7B8 (-SetElements@CAssocList@@QEAAJPEBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ??0CFilterSmoother@@AEAA@PEBNH0HHN@Z @ 0x180167188 (--0CFilterSmoother@@AEAA@PEBNH0HHN@Z.c)
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180167238 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE520 (-Append@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802AE5D0 (-InsertAtFront@CAssocList@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1801096B4 (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v2, 8uLL) )
      {
        v4 = CTLocalAllocPolicy::Realloc(v9, (v2 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v2, v9);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
