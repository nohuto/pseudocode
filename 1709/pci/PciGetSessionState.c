/*
 * XREFs of PciGetSessionState @ 0x1C0031008
 * Callers:
 *     PciSessionStateCallback @ 0x1C0047260 (PciSessionStateCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PciGetSessionState(PVOID ContainerObject, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  _DWORD Buffer[4]; // [rsp+20h] [rbp-28h] BYREF

  result = IoGetContainerInformation(IoSessionStateInformation, ContainerObject, Buffer, 0xCu);
  if ( result >= 0 )
  {
    *a2 = Buffer[0];
    *a3 = Buffer[1];
  }
  return result;
}
