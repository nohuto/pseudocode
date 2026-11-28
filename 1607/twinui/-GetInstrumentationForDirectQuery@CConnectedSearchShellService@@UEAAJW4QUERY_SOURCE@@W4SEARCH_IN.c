/*
 * XREFs of ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18030E3F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     Template_qzqqz @ 0x180316004 (Template_qzqqz.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1803250C8 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetInstrumentationForDirectQuery(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        RTL_SRWLOCK *a8)
{
  RTL_SRWLOCK *v12; // rdi
  int v13; // ebx
  __int64 v14; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDirectQueryEnter);
  v12 = a8;
  a8->Ptr = 0LL;
  v13 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)(a1 - 80), (bool *)&a8);
  if ( v13 >= 0 && !(_BYTE)a8 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 200, (__int64)&a8);
    *(_BYTE *)(a1 + 304) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&a8);
    v13 = QueryStringSerializer::SerializeDirectQuery(a2, a3, a4, a5, a6, a7, v12);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
      Template_qzqqz(v14, &ConnectedSearch_LogDirectQueryProcessingComplete, (unsigned int)v13, a4, a5, a6, v12->Ptr);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDirectQueryExit, v13);
  return (unsigned int)v13;
}
