/*
 * XREFs of WfpIpv4InterfaceChangeCallback @ 0x1C007E5E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x1C00A8578 (WfpAcquireSmallReadLock.c)
 */

void __fastcall WfpIpv4InterfaceChangeCallback(__int64 a1, __int64 a2, int a3)
{
  __int64 i; // r8
  _DWORD *v5; // rcx
  bool v6; // al
  KIRQL v7[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    WfpAcquireSmallReadLock(a1, v7);
    for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(*(_QWORD *)(i + 40) + 8LL) == *(_DWORD *)(a2 + 16) )
      {
        v6 = *(_BYTE *)(a2 + 42) || *(_BYTE *)(a2 + 41);
        *(_BYTE *)(i + 48) = v6;
      }
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    _InterlockedDecrement(&dword_1C01DFDB8);
    KeLowerIrql(v7[24]);
  }
}
