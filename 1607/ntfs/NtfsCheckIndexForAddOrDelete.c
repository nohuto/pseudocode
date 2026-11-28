/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAccessCheck @ 0x1C00C19A0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v8; // di
  char v9; // r12
  __int64 v10; // rax
  __int64 v11; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned __int32 v13; // [rsp+84h] [rbp-34h] BYREF
  _BYTE v14[8]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v15; // [rsp+90h] [rbp-28h] BYREF

  v8 = 0;
  v15 = 0LL;
  v9 = NtfsEffectiveMode(a2);
  if ( (*(_BYTE *)(a5 + 104) & 0x10) != 0 )
    a4 &= 0xFFFEFFF9;
  if ( a4 )
  {
    if ( !*(_QWORD *)(a3 + 192) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
    v8 = 1;
    v10 = *(_QWORD *)(a1 + 360);
    if ( v10 )
      v11 = *(_QWORD *)(v10 + 232);
    else
      v11 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v11,
                             a3,
                             *(_QWORD *)(a1 + 168),
                             1u,
                             1,
                             a4,
                             0,
                             (__int64)&v15,
                             (__int64)FileObjectGenericMapping,
                             v9,
                             (__int64)v14,
                             0LL,
                             &v13,
                             0LL) )
    {
      if ( NtfsStatusDebugFlags && v13 )
        NtfsStatusTraceAndDebugInternal(a1, v13, 2035361LL);
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 2035361LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
}
