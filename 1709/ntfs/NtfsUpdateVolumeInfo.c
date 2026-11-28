/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C015338C
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  __int64 v21[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-50h]
  __int64 v24; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v21, 0, 0x58uLL);
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v21) )
    goto LABEL_24;
  v11 = v21[0];
  v12 = (const void *)(v21[0] + *(unsigned __int16 *)(v21[0] + 20));
  v13 = *(_QWORD *)(a2 + 184) + 168LL;
  if ( v21[6] )
    v14 = *(unsigned int *)(v21[4] + 16);
  else
    v14 = *(unsigned int *)(*(_QWORD *)v13 + 8LL);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 352LL),
    (PVOID *)&v21[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 12 || v15 == 24 )
  {
    memmove(&v22, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    LOWORD(v23) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(&v22, v12, v18);
    WORD1(v23) |= 0x101u;
    v9 = 1;
  }
  if ( (unsigned __int8)v23 >= a3 )
  {
    if ( BYTE1(v23) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE1(v23) = a4;
  }
  else
  {
    LOBYTE(v23) = a3;
    BYTE1(v23) = a4;
    *(_BYTE *)(a2 + 842) = a3;
  }
  *(_BYTE *)(a2 + 843) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE4(v23) = a3;
    BYTE5(v23) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
      0,
      (char *)&v22,
      v16,
      1u,
      0,
      0,
      1,
      v21);
LABEL_24:
  NtfsCleanupAttributeContext(v10, v21);
  return v8;
}
