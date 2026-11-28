/*
 * XREFs of IPsecQueuePendCtxt @ 0x1C0227E30
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C02263B8 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C01876DC (IPsecDoPendCtxt5TuplesMatch.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 */

void __fastcall IPsecQueuePendCtxt(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *i; // rbx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
  v4 = (_QWORD *)(a2 + 480);
  for ( i = *(_QWORD **)(a2 + 480); i != v4; i = (_QWORD *)*i )
  {
    if ( (unsigned int)IPsecDoPendCtxt5TuplesMatch((__int64)a1, (__int64)i) )
    {
      v8 = (_QWORD *)*i;
      if ( *(_QWORD **)(*i + 8LL) != i || (v9 = (_QWORD *)i[1], (_QWORD *)*v9 != i) )
        __fastfail(3u);
      *v9 = v8;
      v6 = i;
      v8[1] = v9;
      goto LABEL_12;
    }
  }
  if ( *(_DWORD *)(a2 + 472) != 30 )
    goto LABEL_13;
  v6 = *(_QWORD **)(a2 + 488);
  if ( (_QWORD *)*v6 != v4 || (v7 = (_QWORD *)v6[1], (_QWORD *)*v7 != v6) )
    __fastfail(3u);
  *(_QWORD *)(a2 + 488) = v7;
  *v7 = v4;
LABEL_12:
  --*(_DWORD *)(a2 + 472);
  IPSecUnPendPacket(0xC000A010, (__int64)v6, a2);
LABEL_13:
  v10 = *v4;
  if ( *(_QWORD **)(*v4 + 8LL) != v4 )
    __fastfail(3u);
  *a1 = v10;
  a1[1] = v4;
  *(_QWORD *)(v10 + 8) = a1;
  *v4 = a1;
  ++*(_DWORD *)(a2 + 472);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
