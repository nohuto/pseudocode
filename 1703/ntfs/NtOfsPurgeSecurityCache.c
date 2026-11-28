/*
 * XREFs of NtOfsPurgeSecurityCache @ 0x1C0155F7C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     NtfsPurgeSharedSecurity @ 0x1C01D1750 (NtfsPurgeSharedSecurity.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall NtOfsPurgeSecurityCache(struct _FAST_MUTEX *a1, char a2)
{
  PVOID *p_Owner; // rbx
  __int64 v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
    KeAcquireGuardedMutex(a1 + 13);
  p_Owner = &a1[62].Owner;
  v5 = 128LL;
  do
  {
    v6 = *p_Owner;
    if ( *p_Owner )
    {
      *p_Owner = 0LL;
      v7 = v6;
      RemoveReferenceSharedSecurityUnsafe(&v7);
    }
    ++p_Owner;
    --v5;
  }
  while ( v5 );
  if ( a2 )
    KeReleaseGuardedMutex(a1 + 13);
}
