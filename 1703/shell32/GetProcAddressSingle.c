/*
 * XREFs of GetProcAddressSingle @ 0x180486430
 * Callers:
 *     GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t_____ptr64))(HWND_______ptr64_unsigned_int_unsigned___int64___int64)_ @ 0x180486130 (GetProcAddressAll___int64_(__cdecl_(__cdecl_)(AtlThunkData_t_____ptr64))(HWND_______ptr64_unsign.c)
 *     GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_ @ 0x1804861F0 (GetProcAddressAll_AtlThunkData_t_____ptr64_(__cdecl_)(void)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_ @ 0x1804862B0 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64)_.c)
 *     GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_ @ 0x180486370 (GetProcAddressAll_void_(__cdecl_)(AtlThunkData_t_____ptr64_void_____ptr64_unsigned___int64)_.c)
 * Callees:
 *     <none>
 */

char __fastcall GetProcAddressSingle(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
