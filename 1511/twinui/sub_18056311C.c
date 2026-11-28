/*
 * XREFs of sub_18056311C @ 0x18056311C
 * Callers:
 *     sub_180143290 @ 0x180143290 (sub_180143290.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

_BOOL8 sub_18056311C()
{
  int v0; // ecx
  _BOOL8 result; // rax
  _BYTE OutputBuffer[80]; // [rsp+30h] [rbp-68h] BYREF

  v0 = dword_180762800;
  if ( !dword_180762800 )
  {
    memset(OutputBuffer, 0, 0x4CuLL);
    NtPowerInformation(SystemPowerCapabilities, 0LL, 0, OutputBuffer, 0x4Cu);
    if ( OutputBuffer[20] )
    {
      result = 1LL;
      dword_180762800 = 1;
      return result;
    }
    v0 = 2;
    dword_180762800 = 2;
  }
  return v0 == 1;
}
