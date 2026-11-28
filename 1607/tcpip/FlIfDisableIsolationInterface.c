/*
 * XREFs of FlIfDisableIsolationInterface @ 0x1C0187594
 * Callers:
 *     FlpDisableIsolationConfiguration @ 0x1C0187F24 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C0187C50 (FlIfpFindIsolationInterfaceUnderLock.c)
 */

__int64 __fastcall FlIfDisableIsolationInterface(__int64 a1, unsigned int a2, __int16 a3)
{
  __int64 IsolationInterfaceUnderLock; // rax
  _QWORD *v6; // rbx
  NET_IFINDEX v7; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // rax

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(a1, a2);
  v6 = (_QWORD *)IsolationInterfaceUnderLock;
  if ( !IsolationInterfaceUnderLock )
    goto LABEL_16;
  v7 = *(_DWORD *)(IsolationInterfaceUnderLock + 56);
  if ( v7 )
  {
    if ( a3 != 2 || *(_QWORD *)(IsolationInterfaceUnderLock + 584) )
    {
      if ( a3 != 23 )
        goto LABEL_8;
      if ( *(_QWORD *)(IsolationInterfaceUnderLock + 576) )
      {
LABEL_10:
        v6[73] = 0LL;
        goto LABEL_11;
      }
    }
    NdisIfDeregisterInterface(v7);
    *((_DWORD *)v6 + 14) = 0;
    *((_DWORD *)v6 + 11) = 0;
  }
LABEL_8:
  if ( a3 != 2 )
    goto LABEL_10;
  v6[72] = 0LL;
LABEL_11:
  if ( !v6[72] && !v6[73] )
  {
    v8 = *v6;
    v9 = (_QWORD *)v6[1];
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v9 != v6 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    ExFreePoolWithTag(v6, 0);
  }
LABEL_16:
  ExReleaseResourceLite(&Resource);
  return 0LL;
}
