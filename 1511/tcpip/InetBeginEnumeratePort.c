/*
 * XREFs of InetBeginEnumeratePort @ 0x1C009CBB8
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C007FE84 (InetContinueEnumeratePortPool.c)
 *     InetBeginEnumeratePortPool @ 0x1C009CB38 (InetBeginEnumeratePortPool.c)
 * Callees:
 *     EnumerateEndpointInAssignment @ 0x1C009CD0C (EnumerateEndpointInAssignment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 *a7)
{
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rbp
  _QWORD *i; // rax
  _BYTE *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  unsigned __int8 (__fastcall *v15)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int64 v16; // rdi
  __int64 *v17; // rcx
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v8 = (unsigned __int16)__ROR2__(a2, 8);
  *((_BYTE *)a7 + 36) = a6;
  v9 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v8 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  if ( !*(_WORD *)(v9 + 16) )
    goto LABEL_16;
  v10 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v8;
  for ( i = (_QWORD *)(v10 + 8); *i; i = (_QWORD *)(*v14 & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v12 = (_BYTE *)EnumerateEndpointInAssignment(a1, 0LL, 0LL, i);
    v14 = v12;
    if ( !v12 )
      goto LABEL_16;
    LOBYTE(v13) = *v12 & 3;
    if ( (_BYTE)v13 == a6 )
    {
      v15 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128);
      if ( !v15 || v15(*v14 & 0xFFFFFFFFFFFFFFFCuLL, v13, 0LL, 0LL, 0LL) )
        goto LABEL_10;
    }
  }
  v14 = 0LL;
LABEL_10:
  if ( v14 )
  {
    v16 = *v14 & 0xFFFFFFFFFFFFFFFCuLL;
    a7[3] = v10;
    a7[2] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 20));
    v17 = (__int64 *)(*v14 & 0xFFFFFFFFFFFFFFFCuLL);
    *a7 = *v17;
    *v17 = (__int64)a7;
    a7[1] = (__int64)v17;
    v18 = *a7;
    if ( *a7 && (v18 & 3) == 0 )
      *(_QWORD *)((v18 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a7;
  }
  else
  {
LABEL_16:
    v16 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v16;
}
