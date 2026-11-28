/*
 * XREFs of NtfsWriteCheck @ 0x1C00DB818
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 * Callees:
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsWriteCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _SECURITY_SUBJECT_CONTEXT *v8; // r14
  char v9; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v11; // bl
  unsigned __int32 v13; // [rsp+C0h] [rbp+18h] BYREF
  char v14; // [rsp+C8h] [rbp+20h] BYREF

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
          1u,
          0,
          1179926,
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
