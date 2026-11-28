/*
 * XREFs of InetBeginEnumeratePort @ 0x1C00A49BC
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00A3734 (TcpEnumerateListeners.c)
 *     InetBeginEnumeratePortPool @ 0x1C00A4934 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C01B2800 (InetContinueEnumeratePortPool.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6)
{
  __int64 *v6; // r14
  char v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 *i; // rbx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(unsigned __int64, __int64, __int16 *); // rax
  __int64 v16; // rax
  unsigned __int8 (__fastcall *v17)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int64 v18; // rdi
  __int64 *v19; // rcx
  __int64 v20; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v6 = (__int64 *)a6;
  v8 = a5;
  v9 = (unsigned __int16)__ROR2__(a2, 8);
  *(_BYTE *)(a6 + 36) = a5;
  v10 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v9 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  if ( !*(_WORD *)(v10 + 16) )
    goto LABEL_21;
  v12 = *(_QWORD *)(v10 + 24) + 24LL * (unsigned __int8)v9;
  for ( i = (__int64 *)(v12 + 8); *i; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    while ( 1 )
    {
      v14 = *i;
      if ( !*i || (v14 & 3) != 0 )
      {
        v15 = *(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112);
        if ( v15 )
        {
          LOBYTE(v11) = v14 & 3;
          v16 = v15(v14 & 0xFFFFFFFFFFFFFFFCuLL, v11, &a5);
        }
        else
        {
          a5 = 0;
          v16 = 0LL;
        }
        if ( v16 != -1 )
          break;
      }
      i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*i )
      {
        i = 0LL;
        break;
      }
    }
    if ( !i )
      goto LABEL_21;
    LOBYTE(v11) = *(_BYTE *)i & 3;
    if ( (_BYTE)v11 == v8 )
    {
      v17 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128);
      if ( !v17 || v17(*i & 0xFFFFFFFFFFFFFFFCuLL, v11, 0LL, 0LL, 0LL) )
        goto LABEL_15;
    }
  }
  i = 0LL;
LABEL_15:
  if ( i )
  {
    v18 = *i & 0xFFFFFFFFFFFFFFFCuLL;
    v6[3] = v12;
    v6[2] = v10;
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
    v19 = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
    *v6 = *v19;
    *v19 = (__int64)v6;
    v6[1] = (__int64)v19;
    v20 = *v6;
    if ( *v6 && (v20 & 3) == 0 )
      *(_QWORD *)((v20 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v6;
  }
  else
  {
LABEL_21:
    v18 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v18;
}
