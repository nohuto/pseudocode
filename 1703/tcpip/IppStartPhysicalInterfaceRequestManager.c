/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x1C009A6C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax
  NTSTATUS Acl; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  ULONG v8; // eax
  char *PoolWithTag; // rax
  void *Sid; // rsi
  ULONG v11; // r15d
  ACL *v12; // rax
  ACL *v13; // r14
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v16[7]; // [rsp+58h] [rbp-1h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  LODWORD(v16[0]) = 0;
  memset(&v16[1], 0, 0x28uLL);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 20672) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20728, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20672), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20672));
      v4 = 7LL;
      v5 = 7LL;
      v6 = (_QWORD *)(a1 + 20552);
      do
      {
        v6[1] = v6;
        *v6 = v6;
        v6 += 2;
        --v5;
      }
      while ( v5 );
      v7 = (_QWORD *)(a1 + 20776);
      do
      {
        v7[1] = v7;
        *v7 = v7;
        v7 += 2;
        --v4;
      }
      while ( v4 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20888));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20664));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20680));
      *(_DWORD *)(a1 + 20692) = 0;
      *(_BYTE *)(a1 + 20696) = 0;
      *(_DWORD *)(a1 + 20688) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v8 = RtlLengthRequiredSid(1u);
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x676E7049u);
        Sid = PoolWithTag;
        if ( PoolWithTag )
        {
          *(_WORD *)PoolWithTag = 257;
          *(_DWORD *)(PoolWithTag + 2) = 0;
          *((_WORD *)PoolWithTag + 3) = 256;
          *((_DWORD *)PoolWithTag + 2) = 0;
          v11 = RtlLengthSid(PoolWithTag) + 16;
          v12 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x676E7049u);
          v13 = v12;
          if ( v12 )
          {
            Acl = RtlCreateAcl(v12, v11, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v13, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v13, 0);
                v16[1] = *(_QWORD *)(a1 + 32);
                v16[4] = SecurityDescriptor;
                LODWORD(v16[2]) = 26;
                LODWORD(v16[5]) = v11;
                Acl = NsiSetObjectSecurity(v16);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x80u);
                }
              }
            }
            ExFreePoolWithTag(v13, 0);
          }
          else
          {
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20672));
      NetioShutdownWorkQueue(a1 + 20728);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20672), 0);
    return (unsigned int)Acl;
  }
  return 3221225626LL;
}
