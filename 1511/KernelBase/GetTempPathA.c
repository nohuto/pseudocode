/*
 * XREFs of GetTempPathA @ 0x18005EBA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x18005EC90 (GetTempPathW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  WCHAR *Heap; // rax
  int v5; // ebx
  NTSTATUS v7; // ecx
  WCHAR *v8; // rax
  NTSTATUS v9; // edi
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG BytesInMultiByteString; // [rsp+60h] [rbp+20h] BYREF

  SourceString.MaximumLength = 2 * (nBufferLength + 1);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, SourceString.MaximumLength);
  SourceString.Buffer = Heap;
  if ( !Heap )
    goto LABEL_5;
  SourceString.Length = 2 * GetTempPathW(((unsigned int)SourceString.MaximumLength - 2) >> 1, Heap);
  if ( SourceString.Length <= (unsigned __int16)(SourceString.MaximumLength - 2) )
  {
LABEL_3:
    DestinationString.Buffer = lpBuffer;
    DestinationString.MaximumLength = nBufferLength + 1;
    v5 = pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 0);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    if ( v5 >= 0 )
      return DestinationString.Length;
    v7 = v5;
    goto LABEL_7;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  v8 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, SourceString.Length + 2LL);
  SourceString.Buffer = v8;
  if ( !v8 )
  {
LABEL_5:
    v7 = -1073741801;
LABEL_7:
    BaseSetLastNTError(v7);
    return 0;
  }
  SourceString.Length = 2 * GetTempPathW(SourceString.Length >> 1, v8);
  v9 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, SourceString.Buffer, SourceString.Length);
  if ( v9 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
    v7 = v9;
    goto LABEL_7;
  }
  if ( nBufferLength > BytesInMultiByteString )
    goto LABEL_3;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  return BytesInMultiByteString + 1;
}
