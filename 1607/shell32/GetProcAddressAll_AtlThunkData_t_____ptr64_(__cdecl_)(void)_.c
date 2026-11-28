/*
 * XREFs of GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_ @ 0x180502C60
 * Callers:
 *     AtlThunk_AllocateData @ 0x180503028 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180502EB8 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t_____ptr64____cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806C05F0 )
    return DecodePointer((PVOID)qword_1806C05F8);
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
    return DecodePointer((PVOID)qword_1806C05F8);
  }
  return 0LL;
}
