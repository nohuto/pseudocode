/*
 * XREFs of SizeofResource @ 0x180041510
 * Callers:
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  PVOID v2; // rax
  PIMAGE_RESOURCE_DATA_ENTRY v3; // r10
  NTSTATUS v4; // eax
  NTSTATUS v6; // ecx
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    v2 = BasepMapModuleHandle((__int64)hModule, 1);
    v4 = LdrAccessResource(v2, v3, 0LL, &Size);
    if ( v4 >= 0 )
      return Size;
    v6 = v4;
  }
  else
  {
    v6 = -1073741811;
  }
  BaseSetLastNTError(v6);
  return 0;
}
