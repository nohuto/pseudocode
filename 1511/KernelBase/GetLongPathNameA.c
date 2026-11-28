/*
 * XREFs of GetLongPathNameA @ 0x1800AFAF0
 * Callers:
 *     <none>
 * Callees:
 *     GetLongPathNameW @ 0x18000B520 (GetLongPathNameW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

DWORD __stdcall GetLongPathNameA(LPCSTR lpszShortPath, LPSTR lpszLongPath, DWORD cchBuffer)
{
  WCHAR *v5; // rsi
  __int64 Length; // rdi
  DWORD LongPathNameW; // eax
  DWORD v9; // ebx
  WCHAR *Heap; // rax
  NTSTATUS v11; // eax
  int v12; // [rsp+20h] [rbp-288h]
  WCHAR *P; // [rsp+28h] [rbp-280h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-278h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-268h] BYREF
  DWORD cchBuffera; // [rsp+50h] [rbp-258h]
  UNICODE_STRING SourceString; // [rsp+58h] [rbp-250h] BYREF
  WCHAR szLongPath[264]; // [rsp+70h] [rbp-238h] BYREF

  v5 = 0LL;
  P = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  DestinationString.Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  LODWORD(Length) = 0;
  v12 = 0;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpszShortPath) )
  {
    v5 = szLongPath;
    P = szLongPath;
    LongPathNameW = GetLongPathNameW(UnicodeString.Buffer, szLongPath, 0x104u);
    v9 = LongPathNameW;
    cchBuffera = LongPathNameW;
    if ( LongPathNameW >= 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * LongPathNameW);
      v5 = Heap;
      P = Heap;
      if ( Heap )
      {
        v9 = GetLongPathNameW(UnicodeString.Buffer, Heap, cchBuffera);
      }
      else
      {
        v9 = 0;
        RtlSetLastWin32Error(8u);
      }
      LODWORD(Length) = 0;
    }
    if ( v9 )
    {
      UnicodeString.MaximumLength = 2 * (v9 + 1);
      SourceString.Buffer = v5;
      SourceString.Length = 2 * v9;
      v11 = pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 1u);
      if ( v11 < 0 )
      {
        BaseSetLastNTError(v11);
        LODWORD(Length) = 0;
LABEL_16:
        v12 = Length;
        goto LABEL_17;
      }
      Length = DestinationString.Length;
      v12 = DestinationString.Length;
      if ( !lpszLongPath || cchBuffer <= DestinationString.Length )
      {
        LODWORD(Length) = DestinationString.Length + 1;
        goto LABEL_16;
      }
      memmove(lpszLongPath, DestinationString.Buffer, DestinationString.Length);
      lpszLongPath[Length] = 0;
    }
  }
LABEL_17:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( DestinationString.Buffer )
    RtlFreeAnsiString(&DestinationString);
  if ( v5 )
  {
    if ( v5 != szLongPath )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      LODWORD(Length) = v12;
    }
  }
  return Length;
}
