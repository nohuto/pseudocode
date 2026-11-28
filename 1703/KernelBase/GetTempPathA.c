/*
 * XREFs of GetTempPathA @ 0x180082AF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     GetTempPathW @ 0x180063CC0 (GetTempPathW.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
{
  PVOID Heap; // rax
  int v5; // ebx
  NTSTATUS v7; // ecx
  PVOID v8; // rax
  NTSTATUS v9; // edi
  unsigned __int16 v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 v11; // [rsp+22h] [rbp-1Eh]
  PVOID P; // [rsp+28h] [rbp-18h]
  _WORD v13[4]; // [rsp+30h] [rbp-10h] BYREF
  LPSTR v14; // [rsp+38h] [rbp-8h]
  ULONG BytesInMultiByteString; // [rsp+50h] [rbp+10h] BYREF

  v11 = 2 * (nBufferLength + 1);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
  P = Heap;
  if ( !Heap )
    goto LABEL_5;
  v10 = 2 * GetTempPathW(((unsigned int)v11 - 2) >> 1, (LPWSTR)Heap);
  if ( v10 <= (unsigned __int16)(v11 - 2) )
  {
LABEL_3:
    v14 = lpBuffer;
    v13[1] = nBufferLength + 1;
    v5 = ((__int64 (__fastcall *)(_WORD *, unsigned __int16 *, _QWORD))pfnUnicodeStringToEightBitString)(v13, &v10, 0LL);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v5 >= 0 )
      return v13[0];
    v7 = v5;
    goto LABEL_7;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10 + 2LL);
  P = v8;
  if ( !v8 )
  {
LABEL_5:
    v7 = -1073741801;
LABEL_7:
    BaseSetLastNTError(v7);
    return 0;
  }
  v10 = 2 * GetTempPathW(v10 >> 1, (LPWSTR)v8);
  v9 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)P, v10);
  if ( v9 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v7 = v9;
    goto LABEL_7;
  }
  if ( nBufferLength > BytesInMultiByteString )
    goto LABEL_3;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return BytesInMultiByteString + 1;
}
