/*
 * XREFs of NtfsWriteCheck @ 0x1C0155708
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 * Callees:
 *     TxfAccessCheck @ 0x1C00C7D80 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsWriteCheck(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _SECURITY_SUBJECT_CONTEXT *v8; // r14
  KPROCESSOR_MODE v9; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v11; // bl
  unsigned int v13; // [rsp+C0h] [rbp+18h] BYREF
  char v14; // [rsp+C8h] [rbp+20h] BYREF

  v8 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL) + 8LL);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  v9 = NtfsEffectiveMode(a4);
  SeLockSubjectContext(v8 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v11 = TxfAccessCheck(
          (__int64)a1,
          a2,
          a3,
          (__int64)&v8[1],
          1u,
          0,
          0x120116u,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v9,
          (__int64)&v14,
          0LL,
          &v13,
          (__int64)v8);
  SeUnlockSubjectContext(v8 + 1);
  return v11;
}
