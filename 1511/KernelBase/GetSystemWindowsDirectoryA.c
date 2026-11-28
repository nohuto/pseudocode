/*
 * XREFs of GetSystemWindowsDirectoryA @ 0x180074030
 * Callers:
 *     GetWindowsDirectoryA @ 0x180072DE0 (GetWindowsDirectoryA.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  USHORT v2; // bx
  UINT result; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  ULONG BytesInMultiByteString; // [rsp+50h] [rbp+18h] BYREF

  v2 = uSize;
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, stru_1801C0DA8.Buffer, stru_1801C0DA8.MaximumLength) < 0 )
    return 0;
  result = BytesInMultiByteString;
  if ( v2 >= (unsigned __int16)BytesInMultiByteString )
  {
    DestinationString.MaximumLength = v2;
    DestinationString.Buffer = lpBuffer;
    if ( pfnUnicodeStringToEightBitString(&DestinationString, &stru_1801C0DA8, 0) < 0 )
      return 0;
    return DestinationString.Length;
  }
  return result;
}
