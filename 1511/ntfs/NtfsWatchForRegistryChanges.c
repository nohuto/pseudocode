/*
 * XREFs of NtfsWatchForRegistryChanges @ 0x1C011D4A0
 * Callers:
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1C011D608 (NtfsRegistryOpenDeepestPath.c)
 */

void __fastcall NtfsWatchForRegistryChanges(char *P)
{
  _WORD *v2; // rdi
  char v3; // r14
  bool v4; // si
  const UNICODE_STRING *v5; // r15
  _WORD *PoolWithTag; // rax
  unsigned int Length; // ecx
  PVOID v8; // rax
  HANDLE v9; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF
  char v11; // [rsp+A0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  if ( !P[32] || P[33] )
  {
    v5 = (const UNICODE_STRING *)(P + 40);
    if ( (int)NtfsRegistryOpenDeepestPath(P + 40, &KeyHandle, &v11) >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4A66744Eu);
      v2 = PoolWithTag;
      if ( PoolWithTag )
      {
        Length = v5->Length;
        PoolWithTag[21] = Length;
        v8 = ExAllocatePoolWithTag(PagedPool, Length, 0x4A66744Eu);
        *((_QWORD *)v2 + 6) = v8;
        if ( v8 )
        {
          v3 = 1;
          RtlCopyUnicodeString((PUNICODE_STRING)(v2 + 20), v5);
          *((_BYTE *)v2 + 32) = 1;
          *((_BYTE *)v2 + 33) = P[33];
          *((_BYTE *)v2 + 34) = 1;
          v9 = KeyHandle;
          *((_QWORD *)v2 + 7) = KeyHandle;
          *((_QWORD *)v2 + 8) = *((_QWORD *)P + 8);
          *((_QWORD *)v2 + 2) = NtfsWatchForRegistryChanges;
          *((_QWORD *)v2 + 3) = v2;
          *(_QWORD *)v2 = 0LL;
          v4 = ZwNotifyChangeKey(v9, 0LL, (PIO_APC_ROUTINE)v2, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u) >= 0;
        }
      }
    }
    if ( !v4 )
    {
      if ( v2 )
      {
        if ( v3 )
          RtlFreeUnicodeString((PUNICODE_STRING)(v2 + 20));
        ExFreePoolWithTag(v2, 0);
      }
      if ( KeyHandle )
        ZwClose(KeyHandle);
    }
  }
  if ( P[32] )
  {
    _guard_dispatch_icall_fptr();
    ZwClose(*((HANDLE *)P + 7));
    if ( P[34] )
      RtlFreeUnicodeString((PUNICODE_STRING)(P + 40));
    ExFreePoolWithTag(P, 0);
  }
}
