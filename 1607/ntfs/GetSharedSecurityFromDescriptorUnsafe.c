/*
 * XREFs of GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DB5D4
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01197F4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C01B45BC (NtfsSetFcbSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsHashSecurityDescriptor @ 0x1C000F720 (NtfsHashSecurityDescriptor.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00DB7C0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00F837C (NtfsSecurityDescriptorFlags.c)
 *     NtfsNormalizeSecurityDescriptor @ 0x1C01B3BF4 (NtfsNormalizeSecurityDescriptor.c)
 */

_DWORD *__fastcall GetSharedSecurityFromDescriptorUnsafe(__int64 a1, void *a2, ULONG a3, char a4)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  __int64 v8; // rbp
  _DWORD *CachedSharedSecurityByHashUnsafe; // rbx
  _DWORD *PoolWithTag; // rax
  char v11; // al
  unsigned int v12; // r15d
  __int64 v13; // rdi
  PSECURITY_DESCRIPTOR v15; // rcx
  int v16; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor[5]; // [rsp+30h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR v18; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF

  v18 = a2;
  v5 = a3;
  v6 = a2;
  if ( !a3 || !SeValidSecurityDescriptor(a3, a2) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000079, 2035431LL);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2035431LL);
    }
    v6 = ::SecurityDescriptor;
    v5 = Length;
    v18 = ::SecurityDescriptor;
    if ( !SeValidSecurityDescriptor(Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2035441LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2035441LL);
    }
  }
  v8 = (unsigned int)NtfsHashSecurityDescriptor(v6, v5);
  CachedSharedSecurityByHashUnsafe = (_DWORD *)FindCachedSharedSecurityByHashUnsafe(*(_QWORD *)(a1 + 64), v6, v5, v8);
  if ( !CachedSharedSecurityByHashUnsafe )
  {
    if ( v5 >= 0xFFFFFFE4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2035469LL);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v5 + 28, 0x5346744Eu);
    v19 = v5;
    CachedSharedSecurityByHashUnsafe = PoolWithTag;
    SecurityDescriptor[0] = PoolWithTag + 7;
    v11 = NtfsNormalizeSecurityDescriptor(&v18, v5, SecurityDescriptor, &v19);
    v12 = v19;
    if ( v11 )
    {
      v8 = (unsigned int)NtfsHashSecurityDescriptor((_DWORD *)SecurityDescriptor[0], v19);
      v13 = FindCachedSharedSecurityByHashUnsafe(*(_QWORD *)(a1 + 64), SecurityDescriptor[0], v12, v8);
      if ( v13 )
      {
        ExFreePoolWithTag(CachedSharedSecurityByHashUnsafe, 0);
        return (_DWORD *)v13;
      }
    }
    v15 = SecurityDescriptor[0];
    *CachedSharedSecurityByHashUnsafe = 0;
    v16 = NtfsSecurityDescriptorFlags(v15);
    CachedSharedSecurityByHashUnsafe[3] = 0;
    *((_QWORD *)CachedSharedSecurityByHashUnsafe + 2) = -1LL;
    CachedSharedSecurityByHashUnsafe[1] = v16;
    CachedSharedSecurityByHashUnsafe[6] = v12 + 20;
    CachedSharedSecurityByHashUnsafe[2] = v8;
  }
  return CachedSharedSecurityByHashUnsafe;
}
