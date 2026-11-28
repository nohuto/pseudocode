/*
 * XREFs of GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_ @ 0x1804861F0
 * Callers:
 *     AtlThunk_AllocateData @ 0x180486590 (AtlThunk_AllocateData.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180486430 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll_AtlThunkData_t_____ptr64____cdecl___void__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1805F14A0 )
    return DecodePointer((PVOID)qword_1805F14A8);
  Library = LoadLibraryExA("atlthunk.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_1805F14A8)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_1805F1498)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_1805F1490)
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_1805F1488) )
  {
    _InterlockedOr(v3, 0);
    byte_1805F14A0 = 1;
    return DecodePointer((PVOID)qword_1805F14A8);
  }
  return 0LL;
}
