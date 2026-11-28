/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C00F7DAC
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01197F4 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptorUnsafe @ 0x1C01B45BC (NtfsSetFcbSecurityFromDescriptorUnsafe.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, _DWORD *a2)
{
  _DWORD **v2; // r8
  _DWORD *v3; // r9
  int v4; // eax
  _DWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD **)(a1 + 3432 + 8LL * (a2[2] & 0x7F));
  v3 = *v2;
  *v2 = a2;
  v4 = a2[3];
  ++*a2;
  v5 = v3;
  *(_QWORD *)(a1 + 8LL * (v4 & 0x7F) + 2408) = v2;
  if ( v3 )
    RemoveReferenceSharedSecurityUnsafe(&v5);
}
