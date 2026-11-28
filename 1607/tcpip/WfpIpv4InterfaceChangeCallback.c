/*
 * XREFs of WfpIpv4InterfaceChangeCallback @ 0x1C00855F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSmallReadLock @ 0x1C00854A0 (WfpAcquireSmallReadLock.c)
 *     WfpReleaseSmallReadLock @ 0x1C0085500 (WfpReleaseSmallReadLock.c)
 */

void __fastcall WfpIpv4InterfaceChangeCallback(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  __int64 i; // r8
  bool v6; // al
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
  {
    WfpAcquireSmallReadLock(a1, (__int64)v7);
    for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
    {
      v4 = *(_QWORD *)(i + 40);
      if ( *(_DWORD *)(v4 + 8) == *(_DWORD *)(a2 + 16) )
      {
        v6 = *(_BYTE *)(a2 + 42) || *(_BYTE *)(a2 + 41);
        *(_BYTE *)(i + 48) = v6;
      }
    }
    WfpReleaseSmallReadLock(v4, (__int64)v7);
  }
}
