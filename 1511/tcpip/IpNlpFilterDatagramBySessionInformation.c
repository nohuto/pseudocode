/*
 * XREFs of IpNlpFilterDatagramBySessionInformation @ 0x1C0071A20
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressScope @ 0x1C0072270 (Ipv6AddressScope.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     Ipv6SitePrefixMatch @ 0x1C0165D68 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IpNlpFilterDatagramBySessionInformation(__int64 *a1)
{
  __int64 v1; // r12
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r13
  int v5; // eax
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *i; // r14
  _QWORD *v10; // rsi
  char v11; // cl
  __int64 v12; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int Size; // [rsp+80h] [rbp+8h]
  void *Buf2; // [rsp+88h] [rbp+10h]

  v1 = a1[1];
  v2 = 0;
  v3 = *a1;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = *(_DWORD *)(v4 + 24);
  if ( !*a1 )
  {
    LOBYTE(v2) = v5 != 3;
    return v2;
  }
  v7 = *(_QWORD *)(v4 + 8);
  if ( *(_QWORD *)(v3 + 24) != v7 )
  {
    if ( v5 != 3 )
    {
      if ( v5 != 4 || *(char *)(v3 + 44) < 0 )
        goto LABEL_18;
      return 0LL;
    }
    if ( *(_QWORD *)(v3 + 32) != v7 )
    {
      if ( (*(_BYTE *)(v3 + 44) & 2) != 0 || (*(_BYTE *)(v1 + 16) & 1) == 0 )
      {
        v8 = (_QWORD *)(v3 + 88);
        Buf2 = *(void **)(v1 + 24);
        Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 120LL) + 16LL) + 6LL);
        if ( (_QWORD *)*v8 != v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 112)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 112), &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 120));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
          {
            if ( i == v8 )
            {
              v11 = 0;
              goto LABEL_17;
            }
            if ( v4 == i[7] )
              break;
          }
          v10 = (_QWORD *)i[4];
          if ( v10 == i + 4 )
          {
LABEL_15:
            v10 = 0LL;
          }
          else
          {
            while ( memcmp(v10 + 2, Buf2, Size) )
            {
              v10 = (_QWORD *)*v10;
              if ( v10 == i + 4 )
                goto LABEL_15;
            }
          }
          v11 = (*((_DWORD *)i + 6) == 1) ^ (v10 != 0LL);
LABEL_17:
          _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
          if ( v11 )
          {
LABEL_18:
            if ( *(_BYTE *)(v3 + 48) != 30 )
              return 1LL;
            v12 = *(_QWORD *)(v1 + 24);
            if ( (int)Ipv6AddressScope(v12) <= 5 || (unsigned int)Ipv6SitePrefixMatch(**(_QWORD **)(v4 + 8), v12) )
              return 1LL;
          }
        }
      }
      return 0LL;
    }
  }
  return 2LL;
}
