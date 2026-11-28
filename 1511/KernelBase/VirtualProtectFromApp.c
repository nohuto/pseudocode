/*
 * XREFs of VirtualProtectFromApp @ 0x1800C1F00
 * Callers:
 *     <none>
 * Callees:
 *     VirtualProtect @ 0x180056DE0 (VirtualProtect.c)
 *     CheckTokenCapability @ 0x180063A60 (CheckTokenCapability.c)
 */

BOOL __cdecl VirtualProtectFromApp(PVOID Address, SIZE_T Size, ULONG NewProtection, PULONG OldProtection)
{
  BOOL v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (NewProtection & 0xF0) != 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &v9) )
      return 0;
    if ( !v9 )
    {
      RtlSetLastWin32Error(5u);
      return 0;
    }
  }
  return VirtualProtect(Address, Size, NewProtection, OldProtection);
}
