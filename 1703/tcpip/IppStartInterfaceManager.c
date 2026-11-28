/*
 * XREFs of IppStartInterfaceManager @ 0x1C009A170
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeLockedList @ 0x1C009AA80 (IppInitializeLockedList.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppStartInterfaceManager(__int64 a1)
{
  void *Sid; // rsi
  ACL *v3; // r14
  NTSTATUS Acl; // ebx
  ULONG v5; // eax
  char *PoolWithTag; // rax
  ULONG v7; // r15d
  ACL *v8; // rax
  _BYTE SecurityDescriptor[40]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v11[7]; // [rsp+60h] [rbp+Fh] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Sid = 0LL;
  LODWORD(v11[0]) = 0;
  v3 = 0LL;
  memset(&v11[1], 0, 0x28uLL);
  if ( *(_DWORD *)(a1 + 24) != 41 )
    goto LABEL_8;
  NsiResetPersistentSetting(*(_QWORD *)(a1 + 32), 25LL, 0LL, 0LL);
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
    return (unsigned int)Acl;
  v5 = RtlLengthRequiredSid(1u);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x676E7049u);
  Sid = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  *(_WORD *)PoolWithTag = 257;
  *(_DWORD *)(PoolWithTag + 2) = 0;
  *((_WORD *)PoolWithTag + 3) = 256;
  *((_DWORD *)PoolWithTag + 2) = 0;
  v7 = RtlLengthSid(PoolWithTag) + 16;
  v8 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x676E7049u);
  v3 = v8;
  if ( v8 )
  {
    Acl = RtlCreateAcl(v8, v7, 2u);
    if ( Acl < 0
      || (Acl = RtlAddAccessAllowedAceEx(v3, 2u, 3u, 0x2001Fu, Sid), Acl < 0)
      || (RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v3, 0),
          v11[1] = *(_QWORD *)(a1 + 32),
          v11[4] = SecurityDescriptor,
          LODWORD(v11[2]) = 25,
          LODWORD(v11[5]) = v7,
          (Acl = NsiSetObjectSecurity(v11)) != 0) )
    {
LABEL_9:
      if ( v3 )
        ExFreePoolWithTag(v3, 0);
      goto LABEL_11;
    }
LABEL_8:
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 18136));
    *(_DWORD *)(a1 + 18144) = 0;
    IppInitializeLockedList(a1 + 17760);
    *(_QWORD *)(a1 + 20288) = 0LL;
    *(_DWORD *)(a1 + 20296) = 0;
    *(_DWORD *)(a1 + 20280) = 1;
    KeInitializeEvent((PRKEVENT)(a1 + 20304), SynchronizationEvent, 0);
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17724), 0x2000u);
    Acl = 0;
    goto LABEL_9;
  }
  Acl = -1073741670;
LABEL_11:
  if ( Sid )
    ExFreePoolWithTag(Sid, 0);
  return (unsigned int)Acl;
}
