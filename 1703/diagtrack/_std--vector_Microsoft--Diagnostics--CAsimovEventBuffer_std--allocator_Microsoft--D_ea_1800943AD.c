/*
 * XREFs of _std::vector_Microsoft::Diagnostics::CAsimovEventBuffer_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer___::emplace_back_unsigned_long_&___ptr64_unsigned_long_&___ptr64_enum_StorageBufferType_&___ptr64__::_1_::catch$94 @ 0x1800943AD
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::CAsimovEventBuffer_std::allocator_Microsoft::Diagnostics::CAsimovEventBuffer___::emplace_back_unsigned_long_____ptr64_unsigned_long_____ptr64_enum_StorageBufferType_____ptr64__::_1_::catch_94(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 48);
  if ( *(_BYTE *)(a2 + 144) )
    Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CAsimovEventBuffer *)&v3[200 * *(_QWORD *)(a2 + 64)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 56), 0xC8uLL);
  throw;
}
