/*
 * XREFs of SizeofResource @ 0x180028530
 * Callers:
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  void *v2; // rax
  PIMAGE_RESOURCE_DATA_ENTRY v3; // r10
  NTSTATUS v4; // eax
  NTSTATUS v6; // ecx
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    LOBYTE(hResInfo) = 1;
    v2 = (void *)BasepMapModuleHandle(hModule, hResInfo);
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
