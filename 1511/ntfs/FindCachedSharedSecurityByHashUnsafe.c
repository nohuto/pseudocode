/*
 * XREFs of FindCachedSharedSecurityByHashUnsafe @ 0x1C00BE1A8
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00BDEA0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88 (NtfsCacheSharedSecurityBySecurityId.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 */

_DWORD *__fastcall FindCachedSharedSecurityByHashUnsafe(__int64 a1, const void *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // rbx

  v4 = *(_DWORD **)(a1 + 8LL * (a4 & 0x7F) + 3424);
  if ( !v4 || v4[2] != a4 || (unsigned int)v4[6] - 20LL != a3 )
    return 0LL;
  if ( memcmp(v4 + 7, a2, a3) )
    return 0LL;
  return v4;
}
