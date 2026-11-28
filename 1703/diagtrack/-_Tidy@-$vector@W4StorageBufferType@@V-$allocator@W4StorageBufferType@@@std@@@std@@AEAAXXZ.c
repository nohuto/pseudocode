/*
 * XREFs of ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x18001EF88
 * Callers:
 *     _std::vector_enum_StorageBufferType_std::allocator_enum_StorageBufferType___::vector_enum_StorageBufferType_std::allocator_enum_StorageBufferType____::_1_::dtor$0 @ 0x18008C51E (_std--vector_enum_StorageBufferType_std--allocator_enum_StorageBufferType___--vector_enum_Storag.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x18008C77B (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBuffer::GetPreCompressBufferTypes_::_1_::dtor$0 @ 0x18008CA30 (_Microsoft--Diagnostics--CRingBuffer--GetPreCompressBufferTypes_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDefaultRingBufferEventStore::CDefaultRingBufferEventStore_::_1_::dtor$0 @ 0x18009445D (_Microsoft--Diagnostics--CDefaultRingBufferEventStore--CDefaultRingBufferEventStore_--_1_--dtor$.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CAriaTenant::BringUpSystems_::_1_::dtor$2 @ 0x180161E3E (_Microsoft--Diagnostics--CAriaTenant--BringUpSystems_--_1_--dtor$2.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSevilleTenant::BringUpSystems_::_1_::dtor$2 @ 0x1801632F0 (_Microsoft--Diagnostics--CSevilleTenant--BringUpSystems_--_1_--dtor$2.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<enum StorageBufferType>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2, 1uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
