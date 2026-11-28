/*
 * XREFs of GetTempPathFamilyUnicodeToAnsiHelper @ 0x1800C9660
 * Callers:
 *     GetTempPathA @ 0x1800615B0 (GetTempPathA.c)
 *     GetTempPath2A @ 0x1800C9460 (GetTempPath2A.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTempPathFamilyUnicodeToAnsiHelper(ULONG a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v6)(_QWORD, PVOID); // rdi
  PVOID Heap; // rax
  NTSTATUS v8; // ecx
  PVOID v9; // rax
  NTSTATUS v10; // edi
  int v11; // ebx
  unsigned __int16 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 v13; // [rsp+22h] [rbp-1Eh]
  PVOID P; // [rsp+28h] [rbp-18h]
  _WORD v15[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  ULONG BytesInMultiByteString; // [rsp+70h] [rbp+30h] BYREF

  if ( a3 )
  {
    if ( a3 != 1 )
      return 0LL;
    v6 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPath2W;
  }
  else
  {
    v6 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPathW;
  }
  v13 = 2 * (a1 + 1);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v13);
  P = Heap;
  if ( !Heap )
    goto LABEL_7;
  v12 = 2 * v6(((unsigned int)v13 - 2) >> 1, Heap);
  if ( v12 <= (unsigned __int16)(v13 - 2) )
    goto LABEL_15;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v12 + 2LL);
  P = v9;
  if ( !v9 )
  {
LABEL_7:
    v8 = -1073741801;
LABEL_8:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  v12 = 2 * v6(v12 >> 1, v9);
  v10 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)P, v12);
  if ( v10 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v8 = v10;
    goto LABEL_8;
  }
  if ( a1 > BytesInMultiByteString )
  {
LABEL_15:
    v16 = a2;
    v15[1] = a1 + 1;
    v11 = ((__int64 (__fastcall *)(_WORD *, unsigned __int16 *, _QWORD))pfnUnicodeStringToEightBitString)(
            v15,
            &v12,
            0LL);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 < 0 )
    {
      v8 = v11;
      goto LABEL_8;
    }
    return v15[0];
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return BytesInMultiByteString + 1LL;
  }
}
