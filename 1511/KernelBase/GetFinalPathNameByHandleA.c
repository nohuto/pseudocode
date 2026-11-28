/*
 * XREFs of GetFinalPathNameByHandleA @ 0x1800C28B0
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180041BF0 (GetFinalPathNameByHandleW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleA(HANDLE hFile, LPSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  DWORD v4; // edi
  WCHAR *v6; // rsi
  DWORD FinalPathNameByHandleW; // r10d
  unsigned int v11; // ebp
  WCHAR *Heap; // rax
  __int64 v13; // rax
  USHORT Length; // cx
  __int64 v15; // rbx
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v6 = 0LL;
  DestinationString.Buffer = 0LL;
  FinalPathNameByHandleW = 1040;
  do
  {
    v11 = 2 * FinalPathNameByHandleW;
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v6 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, v11 >> 1, dwFlags);
    if ( !FinalPathNameByHandleW )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      return 0;
    }
  }
  while ( 2 * (unsigned __int64)FinalPathNameByHandleW > v11 );
  SourceString.Buffer = v6;
  v13 = -1LL;
  do
    ++v13;
  while ( v6[v13] );
  SourceString.Length = 2 * v13;
  SourceString.MaximumLength = v11;
  if ( pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 1u) >= 0 )
  {
    Length = DestinationString.Length;
    if ( (unsigned int)DestinationString.Length + 1 <= cchFilePath )
    {
      v15 = DestinationString.Length;
      memcpy_0(lpszFilePath, DestinationString.Buffer, DestinationString.Length);
      lpszFilePath[v15] = 0;
      Length = DestinationString.Length;
    }
    v4 = Length;
    RtlFreeAnsiString(&DestinationString);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  return v4;
}
