/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C013F620
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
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
  int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  size_t v21; // [rsp+40h] [rbp-D8h]
  __int64 v23[12]; // [rsp+60h] [rbp-B8h] BYREF
  int v24[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-50h]
  __int64 v26; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v23, 0, 0x58uLL);
  *(_QWORD *)v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  LODWORD(v21) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          v21,
          (__int64)v23) )
    goto LABEL_24;
  v11 = v23[0];
  v12 = (const void *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20));
  v13 = *(_QWORD *)(a2 + 184) + 168LL;
  if ( v23[6] )
    v14 = *(unsigned int *)(v23[4] + 16);
  else
    v14 = *(unsigned int *)(*(_QWORD *)v13 + 8LL);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 88LL) + 352LL),
    (PVOID *)&v23[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 12 || v15 == 24 )
  {
    memmove(v24, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    LOWORD(v25) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(v24, v12, v18);
    WORD1(v25) |= 0x101u;
    v9 = 1;
  }
  if ( (unsigned __int8)v25 < a3 )
  {
    LOBYTE(v25) = a3;
    BYTE1(v25) = a4;
    *(_BYTE *)(a2 + 842) = a3;
LABEL_15:
    *(_BYTE *)(a2 + 843) = a4;
    v8 = 1;
    goto LABEL_9;
  }
  if ( BYTE1(v25) < a4 )
  {
    BYTE1(v25) = a4;
    goto LABEL_15;
  }
  v8 = 0;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE4(v25) = a3;
    BYTE5(v25) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
  {
    LODWORD(Length) = v16;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0, v24, Length, 1, 0, 0, 1, v23);
  }
LABEL_24:
  NtfsCleanupAttributeContext(v10, v23);
  return v8;
}
