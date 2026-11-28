/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F7DD4
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F7158 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$CompactBinaryReader@VInputBu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1800E731C (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E82F0 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9A4C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB55C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::CompactBinaryReader<bond::InputBuffer> &,void>,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        bond::InputBuffer *a3)
{
  int v6; // esi
  unsigned int i; // ebx
  unsigned int v8; // edi
  __int64 RuntimeSchema; // rax
  volatile signed __int32 *v10; // rbx
  _QWORD v11[3]; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp-8h]
  unsigned int v13; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+38h] BYREF

  v14 = **(_DWORD **)(a2 + 16);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(a3, &v13, (int *)&v14);
  v6 = v14;
  if ( v14 - 10 > 3 )
  {
    bond::detail::MatchingTypeContainer<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(a1, v14, a3, v13);
  }
  else if ( v14 == **(_DWORD **)(a2 + 16) )
  {
    for ( i = v13; i; --i )
    {
      *(_BYTE *)(a2 + 40) = 0;
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(*(bond::InputBuffer **)a2, **(_DWORD **)(a2 + 16));
    }
  }
  else
  {
LABEL_11:
    v8 = v13;
    while ( v8 )
    {
      v13 = --v8;
      RuntimeSchema = bond::GetRuntimeSchema(v11, v6);
      bond::CompactBinaryReader<bond::InputBuffer>::Skip(a3, **(_DWORD **)(RuntimeSchema + 8));
      v10 = v12;
      if ( v12 )
      {
        if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v6 = v14;
        goto LABEL_11;
      }
    }
  }
}
