/*
 * XREFs of NtfsDerefExportedSecurityDescriptor @ 0x1C01B56B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001FAF8 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtfsDerefExportedSecurityDescriptor(__int64 a1, __int64 a2)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (_DWORD *)(a2 - 28);
    NtfsDereferenceSharedSecurity((struct _FAST_MUTEX *)a1, &v3);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 264));
  }
}
