/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C00E7DBC
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C011B634 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00E80DC (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00E8640 (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, _DWORD *a2, ULONG a3, char a4)
{
  ULONG v5; // ebx
  _DWORD *v6; // rsi
  unsigned int v8; // edi
  ULONG v9; // eax
  _DWORD *i; // rcx
  _DWORD *CachedSharedSecurityByHashUnsafe; // r14

  v5 = a3;
  v6 = a2;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000079, 2034947LL);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2034947LL);
    }
    v6 = SecurityDescriptor;
    v5 = Length;
    if ( !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2034957LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2034957LL);
    }
  }
  v8 = 0;
  v9 = v5 >> 2;
  for ( i = v6; v9; --v9 )
    v8 = *i++ + __ROL4__(v8, 3);
  CachedSharedSecurityByHashUnsafe = (_DWORD *)FindCachedSharedSecurityByHashUnsafe(*(_QWORD *)(a1 + 64), v6, v5, v8);
  if ( !CachedSharedSecurityByHashUnsafe )
  {
    if ( v5 >= 0xFFFFFFE4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2034985LL);
      ExRaiseStatus(-1073741437);
    }
    CachedSharedSecurityByHashUnsafe = ExAllocatePoolWithTag((POOL_TYPE)17, v5 + 28, 0x5346744Eu);
    *CachedSharedSecurityByHashUnsafe = 0;
    CachedSharedSecurityByHashUnsafe[3] = 0;
    *((_QWORD *)CachedSharedSecurityByHashUnsafe + 2) = -1LL;
    CachedSharedSecurityByHashUnsafe[2] = v8;
    CachedSharedSecurityByHashUnsafe[6] = v5 + 20;
    CachedSharedSecurityByHashUnsafe[1] = NtfsSecurityDescriptorFlags(v6);
    memmove(CachedSharedSecurityByHashUnsafe + 7, v6, v5);
  }
  return CachedSharedSecurityByHashUnsafe;
}
