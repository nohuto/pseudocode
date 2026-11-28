/*
 * XREFs of FlIfDeleteIsolationInterface @ 0x1C0179524
 * Callers:
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B8B44 (FlpDeleteStaleIsolationConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C0179CC4 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     InternalCleanupPersistentStore @ 0x1C01849E8 (InternalCleanupPersistentStore.c)
 */

__int64 __fastcall FlIfDeleteIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  bool v6; // si
  __int64 IsolationInterfaceUnderLock; // rax
  _QWORD *v8; // rbx
  NET_IFINDEX v9; // ecx
  int v10; // edi
  NDIS_STATUS v11; // eax
  _QWORD *v12; // rcx
  void **v13; // rax

  v6 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v8 = (_QWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
  {
    v10 = -1073741275;
    goto LABEL_15;
  }
  v9 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v9 )
  {
    if ( a3 != 2 || *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
    {
      if ( a3 != 23 )
        goto LABEL_8;
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
      {
LABEL_10:
        v8[73] = 0LL;
        goto LABEL_11;
      }
    }
    NdisIfDeregisterInterface(v9);
    *((_DWORD *)v8 + 14) = 0;
    *((_DWORD *)v8 + 11) = 0;
  }
LABEL_8:
  if ( a3 != 2 )
    goto LABEL_10;
  v8[72] = 0LL;
LABEL_11:
  if ( !v8[72] )
    v6 = v8[73] == 0LL;
  v10 = 0;
LABEL_15:
  if ( v6 )
  {
    InternalCleanupPersistentStore(2LL, v8 + 6);
    InternalCleanupPersistentStore(23LL, v8 + 6);
    v10 = NsiSetAllParameters(0LL, 3LL, &NPI_MS_NDIS_MODULEID);
    if ( v10 >= 0 )
    {
      v11 = NdisIfFreeNetLuidIndex(6u, (v8[6] >> 24) & 0xFFFFFF);
      v12 = (_QWORD *)*v8;
      v10 = v11;
      v13 = (void **)v8[1];
      if ( *(_QWORD **)(*v8 + 8LL) != v8 || *v13 != v8 )
        __fastfail(3u);
      *v13 = v12;
      v12[1] = v13;
      ExFreePoolWithTag(v8, 0);
    }
  }
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v10;
}
