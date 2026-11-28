/*
 * XREFs of sub_1800B40F8 @ 0x1800B40F8
 * Callers:
 *     sub_1800B3E7C @ 0x1800B3E7C (sub_1800B3E7C.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

ULONG sub_1800B40F8(HANDLE TokenHandle, _QWORD *a2, const UNICODE_STRING **a3, ...)
{
  NTSTATUS InformationToken; // eax
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  _DWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rsi
  const UNICODE_STRING *v12; // rbp
  ULONG v13; // edi
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF
  va_list Sizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Sizea, a3);
  Size = va_arg(va1, _QWORD);
  InformationToken = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, 0LL, 0, (PULONG)Sizea);
  if ( InformationToken != -1073741789 )
  {
    if ( InformationToken )
      return RtlNtStatusToDosErrorNoTeb(InformationToken);
    else
      return 1359;
  }
  if ( is_mul_ok((unsigned int)Size, 0x10uLL) )
  {
    Heap = RtlAllocateHeap(
             NtCurrentPeb()->ProcessHeap,
             ((unsigned int)Size * (unsigned __int128)0x10u) >> 64,
             16LL * (unsigned int)Size);
    v8 = Heap;
    v9 = Heap;
    if ( Heap )
    {
      memset(Heap, 0, (unsigned int)Size);
      v10 = NtQueryInformationToken(TokenHandle, TokenSecurityAttributes, v9, Size, (PULONG)Sizea);
      if ( v10 < 0 )
      {
        v13 = RtlNtStatusToDosErrorNoTeb(v10);
      }
      else if ( v9[1] && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v11 = 0LL, v9[1]) )
      {
        while ( 1 )
        {
          v12 = (const UNICODE_STRING *)(*((_QWORD *)v8 + 1) + 40 * v11);
          if ( !RtlCompareUnicodeString(&DestinationString, v12, 1u) )
            break;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= v8[1] )
            goto LABEL_9;
        }
        *a3 = v12;
        v9 = 0LL;
        *a2 = v8;
        v13 = 0;
      }
      else
      {
LABEL_9:
        v13 = 1168;
      }
      goto LABEL_11;
    }
  }
  else
  {
    v9 = 0LL;
  }
  v13 = 8;
LABEL_11:
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v13;
}
