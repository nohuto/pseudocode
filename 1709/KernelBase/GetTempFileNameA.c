/*
 * XREFs of GetTempFileNameA @ 0x1800E7EF0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     GetTempFileNameW @ 0x1800748D0 (GetTempFileNameW.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
{
  UINT v7; // ebx
  WCHAR *Heap; // rax
  UINT TempFileNameW; // edi
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v14[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v15; // [rsp+42h] [rbp-1Eh]
  LPSTR v16; // [rsp+48h] [rbp-18h]
  _UNICODE_STRING v17; // [rsp+50h] [rbp-10h] BYREF

  v7 = 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpPathName) )
    return 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&v17, lpPrefixString) )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.MaximumLength = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  DestinationString.Buffer = Heap;
  if ( Heap )
  {
    TempFileNameW = GetTempFileNameW(UnicodeString.Buffer, v17.Buffer, uUnique, Heap);
    if ( TempFileNameW )
    {
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      v16 = lpTempFileName;
      v15 = 260;
      v11 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
              v14,
              &DestinationString,
              0LL);
      if ( v11 < 0 )
      {
        BaseSetLastNTError(v11);
        TempFileNameW = 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    v7 = TempFileNameW;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  RtlFreeUnicodeString(&v17);
  RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
