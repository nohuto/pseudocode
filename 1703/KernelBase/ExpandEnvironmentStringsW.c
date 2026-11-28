/*
 * XREFs of ExpandEnvironmentStringsW @ 0x180035B10
 * Callers:
 *     _ExpandRegString @ 0x180035A0C (_ExpandRegString.c)
 *     SHExpandEnvironmentStringsW @ 0x180067CD0 (SHExpandEnvironmentStringsW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  SIZE_T DestinationLength; // rax
  SIZE_T v4; // r8
  unsigned int v5; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  DestinationLength = nSize;
  ReturnLength = 0LL;
  if ( lpSrc )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpSrc[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = RtlExpandEnvironmentStrings(0LL, lpSrc, v4, lpDst, DestinationLength, &ReturnLength);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -1073741789 )
  {
    if ( ReturnLength <= 0xFFFFFFFF )
      return ReturnLength;
    v5 = -1073741823;
  }
  BaseSetLastNTError(v5);
  return 0;
}
