/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1801F7EFC
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F7238 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$JSONReader@VInputBuffer@bond.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1800E731C (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E8680 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB6FC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$JSONReader@VInputBuffer@bond@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v6; // esi
  unsigned int i; // ebx
  unsigned int v8; // edi
  __int64 RuntimeSchema; // rax
  volatile signed __int32 *v10; // rbx
  _QWORD v12[3]; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+48h] [rbp-8h]
  unsigned int v14; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+38h] BYREF

  v15 = **(_DWORD **)(a2 + 16);
  bond::JSONReader<bond::InputBuffer>::ReadContainerBegin(a3, &v14, (__int64)&v15);
  v6 = v15;
  if ( v15 - 10 > 3 )
  {
    bond::detail::MatchingTypeContainer<std::vector<int>,bond::JSONReader<bond::InputBuffer>>(a1, v15, a3, v14);
  }
  else if ( v15 == **(_DWORD **)(a2 + 16) )
  {
    for ( i = v14; i; --i )
    {
      *(_BYTE *)(a2 + 40) = 0;
      bond::JSONReader<bond::InputBuffer>::SkipType(*(_QWORD *)a2, **(_DWORD **)(a2 + 16));
    }
  }
  else
  {
LABEL_11:
    v8 = v14;
    while ( v8 )
    {
      v14 = --v8;
      RuntimeSchema = bond::GetRuntimeSchema(v12, v6);
      bond::JSONReader<bond::InputBuffer>::SkipType(a3, **(_DWORD **)(RuntimeSchema + 8));
      v10 = v13;
      if ( v13 )
      {
        if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v6 = v15;
        goto LABEL_11;
      }
    }
  }
  return bond::JSONReader<bond::InputBuffer>::ReadContainerEnd(a3);
}
