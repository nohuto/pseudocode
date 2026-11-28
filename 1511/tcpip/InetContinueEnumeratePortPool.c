/*
 * XREFs of InetContinueEnumeratePortPool @ 0x1C007FE84
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     InetBeginEnumeratePort @ 0x1C009CBB8 (InetBeginEnumeratePort.c)
 *     EnumerateEndpointInAssignment @ 0x1C009CD0C (EnumerateEndpointInAssignment.c)
 *     InetGetPortEnumerationNextPort @ 0x1C009CDBC (InetGetPortEnumerationNextPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // r14d
  __int64 v7; // rcx
  _QWORD *v8; // rax
  char v9; // r15
  _QWORD *v10; // rsi
  _QWORD *v11; // rdi
  unsigned int i; // eax
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // edi
  int v16; // edx
  __int64 result; // rax
  _BYTE *v18; // rax
  __int64 v19; // rdx
  unsigned __int8 (__fastcall *v20)(unsigned __int64, __int64, _QWORD, _QWORD); // rax
  __int64 v21; // rax
  int v22; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a3 + 16);
  v4 = *(_DWORD *)(a3 + 32);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v7 = *(_QWORD *)a3;
  v8 = *(_QWORD **)(a3 + 8);
  *v8 = *(_QWORD *)a3;
  if ( v7 && (v7 & 3) == 0 )
    *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v8;
  v9 = *(_BYTE *)(a3 + 36);
  while ( *v8 )
  {
    v18 = (_BYTE *)EnumerateEndpointInAssignment(a1, 0LL, 0LL, v8);
    v10 = v18;
    if ( !v18 )
      goto LABEL_8;
    LOBYTE(v19) = *v18 & 3;
    if ( (_BYTE)v19 == v9 )
    {
      v20 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD))(a1 + 128);
      if ( !v20 )
        goto LABEL_7;
      v22 = 0;
      if ( v20(*v10 & 0xFFFFFFFFFFFFFFFCuLL, v19, 0LL, 0LL) )
        goto LABEL_7;
    }
    v8 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  v10 = 0LL;
LABEL_7:
  if ( !v10 )
  {
LABEL_8:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 20), 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(v3 + 24), 0);
      *(_QWORD *)(v3 + 24) = 0LL;
    }
    v11 = 0LL;
    goto LABEL_11;
  }
  v11 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
  *(_QWORD *)a3 = *v11;
  *v11 = a3;
  *(_QWORD *)(a3 + 8) = v11;
  v21 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 && (v21 & 3) == 0 )
    *(_QWORD *)((v21 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a3;
LABEL_11:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 )
    return (__int64)v11;
  for ( i = InetGetPortEnumerationNextPort(a1, v4); ; i = InetGetPortEnumerationNextPort(a1, v15) )
  {
    v15 = i;
    if ( i == -1 || i <= v4 )
      break;
    v16 = (unsigned __int16)i;
    LOWORD(v16) = __ROR2__(i, 8);
    result = InetBeginEnumeratePort(a1, v16, v13, v14, v22, *(_BYTE *)(a3 + 36), a3);
    if ( result )
    {
      *(_DWORD *)(a3 + 32) = v15;
      return result;
    }
    v4 = v15;
  }
  return 0LL;
}
