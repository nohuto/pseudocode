/*
 * XREFs of NtfsWriteCheck @ 0x1C0102010
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00DE330 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsWriteCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _SECURITY_SUBJECT_CONTEXT *v8; // r14
  char v9; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v11; // bl
  int v13; // [rsp+20h] [rbp-88h]
  NTSTATUS v14; // [rsp+C0h] [rbp+18h] BYREF
  char v15; // [rsp+C8h] [rbp+20h] BYREF

  v8 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL) + 8LL);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  v9 = NtfsEffectiveMode(a4);
  SeLockSubjectContext(v8 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v11 = TxfAccessCheck(
          a1,
          a2,
          a3,
          (__int64)&v8[1],
          v13,
          0,
          0x120116u,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v9,
          (__int64)&v15,
          0LL,
          &v14,
          (__int64)v8);
  SeUnlockSubjectContext(v8 + 1);
  return v11;
}
