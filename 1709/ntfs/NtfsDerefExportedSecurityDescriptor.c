/*
 * XREFs of NtfsDerefExportedSecurityDescriptor @ 0x1C01E2D10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall NtfsDerefExportedSecurityDescriptor(struct _FAST_MUTEX *a1, __int64 a2)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (_DWORD *)(a2 - 28);
    NtfsDereferenceSharedSecurity(a1, &v3);
    _InterlockedDecrement((volatile signed __int32 *)&a1[4].OldIrql);
  }
}
