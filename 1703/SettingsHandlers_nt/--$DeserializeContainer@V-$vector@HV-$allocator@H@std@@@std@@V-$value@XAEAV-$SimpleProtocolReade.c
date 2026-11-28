/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8138
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F73F8 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$SimpleProtocolReader@VInputB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1800DB114 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1800E731C (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FBA3C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v6; // ebp
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 result; // rax
  const struct bond::RuntimeSchema *RuntimeSchema; // rax
  volatile signed __int32 *v12; // rsi
  _QWORD v13[3]; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-28h]
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v6 = **(_DWORD **)(a2 + 16);
  if ( *(_WORD *)(a3 + 40) == 1 )
  {
    v7 = *(_DWORD *)(a3 + 24);
    v8 = *(unsigned int *)(a3 + 32);
    if ( (unsigned int)(v7 - v8) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a3, 4);
    v9 = *(_DWORD *)(v8 + *(_QWORD *)(a3 + 16));
    *(_DWORD *)(a3 + 32) = v8 + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a3, &v15);
    v9 = v15;
  }
  if ( v6 - 10 > 3 )
    return bond::detail::MatchingTypeContainer<std::vector<int>,bond::SimpleProtocolReader<bond::InputBuffer>>(
             a1,
             v6,
             a3,
             v9,
             -2LL);
  result = *(_QWORD *)(a2 + 16);
  if ( v6 == *(_DWORD *)result )
  {
    for ( ; v9; --v9 )
    {
      *(_BYTE *)(a2 + 40) = 0;
      result = bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(
                 *(_QWORD *)a2,
                 (const struct bond::RuntimeSchema *)(a2 + 8));
    }
  }
  else
  {
    while ( v9 )
    {
      v15 = --v9;
      RuntimeSchema = (const struct bond::RuntimeSchema *)bond::GetRuntimeSchema(v13, v6);
      result = bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(a3, RuntimeSchema);
      v12 = v14;
      if ( v14 )
      {
        result = (unsigned int)_InterlockedDecrement(v14 + 2);
        if ( !(_DWORD)result )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
          result = (unsigned int)_InterlockedDecrement(v12 + 3);
          if ( !(_DWORD)result )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v9 = v15;
      }
    }
  }
  return result;
}
