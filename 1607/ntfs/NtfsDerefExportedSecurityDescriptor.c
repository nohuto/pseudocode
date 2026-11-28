/*
 * XREFs of NtfsDerefExportedSecurityDescriptor @ 0x1C01B3660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtfsDerefExportedSecurityDescriptor(__int64 a1, __int64 a2)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (_DWORD *)(a2 - 28);
    NtfsDereferenceSharedSecurity(a1, &v3);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 272));
  }
}
