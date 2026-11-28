/*
 * XREFs of LoadResource @ 0x1800326E0
 * Callers:
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 */

HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  void *v2; // rax
  PIMAGE_RESOURCE_DATA_ENTRY v3; // r10
  NTSTATUS v4; // eax
  NTSTATUS v6; // ecx
  PVOID Resource; // [rsp+48h] [rbp+10h] BYREF

  if ( hResInfo )
  {
    LOBYTE(hResInfo) = 1;
    v2 = (void *)BasepMapModuleHandle(hModule, hResInfo);
    v4 = LdrAccessResource(v2, v3, &Resource, 0LL);
    if ( v4 >= 0 )
      return Resource;
    v6 = v4;
  }
  else
  {
    v6 = -1073741811;
  }
  BaseSetLastNTError(v6);
  return 0LL;
}
