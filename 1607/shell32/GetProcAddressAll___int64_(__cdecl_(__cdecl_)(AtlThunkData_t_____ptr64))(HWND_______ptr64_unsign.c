/*
 * XREFs of GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t_____ptr64))(HWND_______ptr64_unsigned_int_unsigned___int64___int64)_ @ 0x180502B98
 * Callers:
 *     AtlThunk_DataToCode @ 0x1805030A4 (AtlThunk_DataToCode.c)
 * Callees:
 *     GetProcAddressSingle @ 0x180502EB8 (GetProcAddressSingle.c)
 */

PVOID GetProcAddressAll___int64____cdecl____cdecl___AtlThunkData_t_____ptr64___HWND_______ptr64_unsigned_int_unsigned___int64___int64__()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_1806C05F0 )
    return DecodePointer((PVOID)qword_1806C05E0);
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
    return DecodePointer((PVOID)qword_1806C05E0);
  }
  return 0LL;
}
