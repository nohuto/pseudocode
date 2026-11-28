/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x1C00BAAB0
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C008FC44 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0089874 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  char v4; // si
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // [rsp+28h] [rbp-59h]
  _QWORD v9[2]; // [rsp+30h] [rbp-51h] BYREF
  int v10; // [rsp+40h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+48h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+78h] [rbp-9h] BYREF
  _DWORD v14[8]; // [rsp+90h] [rbp+Fh] BYREF

  v4 = 0;
  RtlAcquireWriteLock(a1 + 17936, &LockHandle);
  if ( *(_BYTE *)(a1 + 17480) != a2 )
  {
    v5 = (_QWORD *)(a1 + 17952);
    *(_BYTE *)(a1 + 17480) = a2;
    v6 = *(_QWORD **)(a1 + 17952);
    v8 = v5;
    while ( v6 != v5 )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 28), &v13);
      RtlAcquireWriteLockAtDpcLevel((__int64)(v6 + 17), &v11);
      v7 = (_QWORD *)v6[25];
      if ( v7 != v6 + 25 )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v7 - 8), 1LL, 0) )
              v4 = 1;
          }
          else
          {
            v9[0] = *(v7 - 4);
            v9[1] = v14;
            v10 = 32;
            if ( (*(int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(v6 - 5) + 24LL) + 24LL))(v9) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v7 - 8), v14[0], v14[1]) )
            {
              v4 = 1;
            }
          }
          v7 = (_QWORD *)*v7;
        }
        while ( v7 != v6 + 25 );
        v5 = v8;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v11);
      if ( v4 )
        IppResetAutoConfiguredSettings((__int64)(v6 - 19), 8LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v13);
      v6 = (_QWORD *)*v6;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
