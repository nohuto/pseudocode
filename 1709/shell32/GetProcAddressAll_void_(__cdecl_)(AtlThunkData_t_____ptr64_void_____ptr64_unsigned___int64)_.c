/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x180488E48
 * Callers:
 *     AtlThunk_InitData @ 0x180489180 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180488F08 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1805F4270 )
    return DecodePointer((PVOID)qword_1805F4268);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1805F4278)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1805F4268)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1805F4260)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1805F4258) )
  {
    _InterlockedOr(v3, 0);
    byte_1805F4270 = 1;
    return DecodePointer((PVOID)qword_1805F4268);
  }
  return 0LL;
}
