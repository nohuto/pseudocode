/*
 * XREFs of _std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::emplace_back_unsigned_long_&___ptr64_unsigned_long_&___ptr64_enum_StorageBufferType_&___ptr64__::_1_::catch$98 @ 0x18003ED26
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F814 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::AsimovEventBuffer_std::allocator_Microsoft::Diagnostics::AsimovEventBuffer___::emplace_back_unsigned_long_____ptr64_unsigned_long_____ptr64_enum_StorageBufferType_____ptr64__::_1_::catch_98(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 48);
  if ( *(_BYTE *)(a2 + 144) )
    Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer((Microsoft::Diagnostics::AsimovEventBuffer *)&v3[152 * *(_QWORD *)(a2 + 64)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 56), 0x98uLL);
  throw;
}
