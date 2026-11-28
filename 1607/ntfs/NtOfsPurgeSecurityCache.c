/*
 * XREFs of NtOfsPurgeSecurityCache @ 0x1C01B35D8
 * Callers:
 *     NtfsPurgeSharedSecurity @ 0x1C01B4274 (NtfsPurgeSharedSecurity.c)
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtOfsPurgeSecurityCache(__int64 a1, char a2)
{
  _DWORD **v4; // rbx
  __int64 v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 680));
  v4 = (_DWORD **)(a1 + 3432);
  v5 = 128LL;
  do
  {
    v6 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      v7 = v6;
      RemoveReferenceSharedSecurityUnsafe(&v7);
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( a2 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 680));
}
