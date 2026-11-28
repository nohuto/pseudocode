/*
 * XREFs of ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8028
 * Callers:
 *     ??$Deserialize@V?$vector@HV?$allocator@H@std@@@std@@@?$value@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801F7318 (--$Deserialize@V-$vector@HV-$allocator@H@std@@@std@@@-$value@XAEAV-$MafiaBinaryReader@VInputBuff.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?GetRuntimeSchema@bond@@YA?AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z @ 0x1800E731C (-GetRuntimeSchema@bond@@YA-AVRuntimeSchema@1@W4BondDataType@3_bond_enumerators@1@@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1800E8268 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1800E9CD8 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB89C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$MafiaBinaryReader@VInputBuffer@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DeserializeContainer<std::vector<int>,bond::value<void,bond::MafiaBinaryReader<bond::InputBuffer> &,void>,bond::MafiaBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        bond::InputBuffer *a3)
{
  unsigned int v6; // esi
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v9; // edi
  __int64 RuntimeSchema; // rax
  volatile signed __int32 *v11; // rbx
  _QWORD v12[3]; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-10h]
  unsigned __int8 v14; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v15; // [rsp+90h] [rbp+40h] BYREF

  v14 = 0;
  bond::InputBuffer::Read(a3, &v14);
  v6 = v14;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(a3, &v15);
  if ( v6 - 10 > 3 )
    return bond::detail::MatchingTypeContainer<std::vector<int>,bond::MafiaBinaryReader<bond::InputBuffer>>(
             a1,
             v6,
             a3,
             v15,
             -2LL);
  result = *(_QWORD *)(a2 + 16);
  if ( v6 == *(_DWORD *)result )
  {
    for ( i = v15; i; --i )
    {
      *(_BYTE *)(a2 + 40) = 0;
      result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(
                 *(bond::InputBuffer **)a2,
                 **(_DWORD **)(a2 + 16));
    }
  }
  else
  {
LABEL_10:
    v9 = v15;
    while ( v9 )
    {
      v15 = --v9;
      RuntimeSchema = bond::GetRuntimeSchema(v12, v6);
      result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a3, **(_DWORD **)(RuntimeSchema + 8));
      v11 = v13;
      if ( v13 )
      {
        result = (unsigned int)_InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          result = (unsigned int)_InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        goto LABEL_10;
      }
    }
  }
  return result;
}
