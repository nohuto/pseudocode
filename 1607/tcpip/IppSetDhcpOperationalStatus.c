/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C00C2950
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00999A4 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00AC318 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  char v4; // si
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // r9
  _QWORD *v8; // rdi
  _QWORD *v9; // [rsp+28h] [rbp-59h]
  _QWORD v10[2]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+40h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+48h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+60h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-9h] BYREF
  _DWORD v15[8]; // [rsp+90h] [rbp+Fh] BYREF

  v4 = 0;
  RtlAcquireWriteLock(a1 + 17736, &LockHandle);
  if ( *(_BYTE *)(a1 + 17604) != a2 )
  {
    v5 = (_QWORD *)(a1 + 17752);
    *(_BYTE *)(a1 + 17604) = a2;
    v6 = *(_QWORD **)(a1 + 17752);
    v9 = v5;
    while ( v6 != v5 )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 29), &v13);
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 17), &v12);
      v8 = (_QWORD *)v6[26];
      if ( v8 != v6 + 26 )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 8), 1LL, 0LL, v7) )
              v4 = 1;
          }
          else
          {
            v10[0] = *(v8 - 4);
            v10[1] = v15;
            v11 = 32;
            if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(v6 - 5) + 24LL) + 24LL))(v10) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v8 - 8), v15[0], v15[1], v7) )
            {
              v4 = 1;
            }
          }
          v8 = (_QWORD *)*v8;
        }
        while ( v8 != v6 + 26 );
        v5 = v9;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v12);
      if ( v4 )
        IppResetAutoConfiguredSettings(v6 - 19, 8LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v13);
      v6 = (_QWORD *)*v6;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
