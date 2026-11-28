/*
 * XREFs of GetEnvironmentVariableW @ 0x18002E890
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     GetComputerNameExW @ 0x18005D550 (GetComputerNameExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableW(LPCWSTR lpName, LPWSTR lpBuffer, DWORD nSize)
{
  SIZE_T ValueLength; // rbx
  SIZE_T v4; // r8
  NTSTATUS v5; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ValueLength = nSize;
  if ( lpName )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpName[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = RtlQueryEnvironmentVariable(0LL, lpName, v4, lpBuffer, ValueLength, &ReturnLength);
  if ( v5 >= 0 )
  {
    if ( !(_DWORD)ValueLength )
      v5 = -1073741789;
    if ( v5 >= 0 )
      goto LABEL_8;
  }
  if ( v5 == -1073741789 )
  {
LABEL_8:
    if ( ReturnLength <= 0xFFFFFFFF )
      return ReturnLength;
    v5 = -1073741823;
  }
  BaseSetLastNTError((unsigned int)v5);
  return 0;
}
