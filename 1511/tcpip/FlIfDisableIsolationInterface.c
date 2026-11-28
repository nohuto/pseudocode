/*
 * XREFs of FlIfDisableIsolationInterface @ 0x1C01796EC
 * Callers:
 *     FlpDisableIsolationConfiguration @ 0x1C0179F98 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C0179CC4 (FlIfpFindIsolationInterfaceUnderLock.c)
 */

__int64 __fastcall FlIfDisableIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  __int64 IsolationInterfaceUnderLock; // rax
  __int64 v6; // rbx
  NET_IFINDEX v7; // ecx

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v6 = IsolationInterfaceUnderLock;
  if ( IsolationInterfaceUnderLock )
  {
    v7 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
    if ( !v7 )
      goto LABEL_8;
    if ( a3 != 2 || *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
    {
      if ( a3 != 23 )
        goto LABEL_8;
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
        goto LABEL_10;
    }
    NdisIfDeregisterInterface(v7);
    *(_DWORD *)(v6 + 56) = 0;
    *(_DWORD *)(v6 + 44) = 0;
LABEL_8:
    if ( a3 == 2 )
    {
      *(_QWORD *)(v6 + 576) = 0LL;
      goto LABEL_11;
    }
LABEL_10:
    *(_QWORD *)(v6 + 584) = 0LL;
  }
LABEL_11:
  ExReleaseResourceLite(&Resource);
  return 0LL;
}
