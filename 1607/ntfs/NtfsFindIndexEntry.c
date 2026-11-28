/*
 * XREFs of NtfsFindIndexEntry @ 0x1C00B3DD0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     NtfsGenerateDosName @ 0x1C010D0E4 (NtfsGenerateDosName.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  _QWORD *v12; // rdi
  unsigned __int8 v13; // r14
  __int64 v14; // rdx
  void *v16; // rsp
  _QWORD v17[46]; // [rsp+0h] [rbp-170h] BYREF
  _QWORD *v18; // [rsp+170h] [rbp+0h]

  if ( a8 )
  {
    v12 = a8;
    v18 = a8;
  }
  else
  {
    v16 = alloca(368LL);
    v12 = v17;
    v18 = v17;
    memset(v17, 0, sizeof(v17));
    v17[12] = &v17[14];
    LOWORD(v17[41]) = 3;
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v12);
  if ( (unsigned __int8)FindNextIndexEntry(a1, a2, a4, (__int64)v12, 0, 0LL) )
  {
    *a7 = *(_QWORD *)(v12[38] + 24LL);
    v14 = v12[38];
    if ( v14 == v12[12] )
    {
      *a6 = v12[2];
      v12[2] = 0LL;
      if ( a5 )
        *(_DWORD *)(a5 + 4) = 0;
    }
    else
    {
      *a6 = *(_QWORD *)v14;
      *(_QWORD *)v14 = 0LL;
      if ( a5 )
      {
        *(_DWORD *)a5 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a5 + 4) = *(_DWORD *)(v14 + 24) - *(_DWORD *)(v14 + 8);
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
        *(_QWORD *)(a5 + 16) = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 16LL);
      }
    }
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  if ( !a8 )
    NtfsCleanupIndexContext(a1, v12);
  return v13;
}
