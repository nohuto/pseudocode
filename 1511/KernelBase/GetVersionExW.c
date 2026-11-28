/*
 * XREFs of GetVersionExW @ 0x180058280
 * Callers:
 *     GetVersionExA @ 0x180058170 (GetVersionExA.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

BOOL __stdcall GetVersionExW(LPOSVERSIONINFOW lpVersionInformation)
{
  int v1; // edi
  __int64 (__fastcall *v3)(_QWORD); // rsi
  int v4; // edi

  v1 = 0;
  if ( ((lpVersionInformation->dwOSVersionInfoSize - 276) & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else if ( !RtlGetVersion(lpVersionInformation) )
  {
    if ( lpVersionInformation->dwOSVersionInfoSize == 284 )
      HIBYTE(lpVersionInformation[1].dwMajorVersion) = BaseRCNumber;
    v3 = (__int64 (__fastcall *)(_QWORD))qword_1801C2508;
    if ( qword_1801C2508
      || (qword_1801C2508 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 3LL),
          (v3 = (__int64 (__fastcall *)(_QWORD))qword_1801C2508) != 0LL) )
    {
      v1 = v3(v3);
    }
    v4 = v1 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return 1;
      lpVersionInformation->dwMinorVersion = 3;
      lpVersionInformation->dwBuildNumber = 9600;
    }
    else
    {
      lpVersionInformation->dwMinorVersion = 2;
      lpVersionInformation->dwBuildNumber = 9200;
    }
    lpVersionInformation->dwMajorVersion = 6;
    return 1;
  }
  return 0;
}
