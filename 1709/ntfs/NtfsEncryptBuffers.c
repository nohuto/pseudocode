/*
 * XREFs of NtfsEncryptBuffers @ 0x1C003F6E4
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x1C00028AC (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C003E3B4 (McTemplateK0ixqzr2.c)
 */

NTSTATUS __fastcall NtfsEncryptBuffers(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  NTSTATUS result; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))qword_1C0084278)(a5, a6, &v10);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    return McTemplateK0ixqzr2(
             v8,
             &EFS_LEGACY_WRITE_FILE,
             v9,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
             *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
  return result;
}
