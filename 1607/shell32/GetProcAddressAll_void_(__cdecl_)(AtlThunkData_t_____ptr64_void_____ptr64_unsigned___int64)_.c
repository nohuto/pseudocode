/*
 * XREFs of GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x180502DF0
 * Callers:
 *     AtlThunk_InitData @ 0x180503154 (AtlThunk_InitData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180502EB8 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_void____cdecl___AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806C05F0 )
    return DecodePointer((PVOID)qword_1806C05E8);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1806C05F8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1806C05E8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1806C05E0)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1806C05D8) )
  {
    _InterlockedOr(v3, 0);
    byte_1806C05F0 = 1;
    return DecodePointer((PVOID)qword_1806C05E8);
  }
  return 0LL;
}
