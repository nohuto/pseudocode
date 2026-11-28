/*
 * XREFs of sub_180356F08 @ 0x180356F08
 * Callers:
 *     sub_18035CCB4 @ 0x18035CCB4 (sub_18035CCB4.c)
 *     sub_18035E200 @ 0x18035E200 (sub_18035E200.c)
 * Callees:
 *     <none>
 */

_BOOL8 sub_180356F08()
{
  int v0; // ecx
  _NETSETUP_JOIN_STATUS v1; // eax
  _BOOL8 result; // rax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  v0 = dword_180761CD4;
  if ( !dword_180761CD4 )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v1 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v1 = BufferType;
    }
    if ( v1 == NetSetupDomainName )
    {
      result = 1LL;
      dword_180761CD4 = 1;
      return result;
    }
    v0 = 2;
    dword_180761CD4 = 2;
  }
  return v0 == 1;
}
