/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x1C00F23D0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int32 v11; // [rsp+84h] [rbp-34h]

  v8 = 0;
  NtfsEffectiveMode(a2);
  if ( (*(_BYTE *)(a5 + 104) & 0x10) != 0 )
    a4 &= 0xFFFEFFF9;
  if ( a4 )
  {
    if ( !*(_QWORD *)(a3 + 192) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
    v8 = 1;
    v9 = *(_QWORD *)(a1 + 360);
    if ( v9 )
      v10 = *(_QWORD *)(v9 + 232);
    else
      LODWORD(v10) = 0;
    IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(a1, v10, a3, *(_QWORD *)(a1 + 168)) )
    {
      if ( NtfsStatusDebugFlags && v11 )
        NtfsStatusTraceAndDebugInternal(a1, v11, 2034879LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 2034879LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
}
