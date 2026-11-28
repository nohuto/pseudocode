/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C011AD54
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // r14d
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v14[5]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v15[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17; // [rsp+90h] [rbp-78h]
  char v18[64]; // [rsp+98h] [rbp-70h] BYREF

  v14[0] = 1;
  *(_QWORD *)&v14[1] = 0LL;
  Records = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v13 = 1;
    LODWORD(v15[0]) = 4;
    v15[1] = (__int64)&v13;
    Records = NtOfsReadRecords(
                a1,
                v9,
                (__int64)&v14[1],
                (__int64)v15,
                (__int64)NtOfsMatchUlongExact,
                (__int64)v15,
                v14,
                (unsigned int *)v16,
                0x3Cu,
                v18);
    v14[3] = Records;
    if ( Records >= 0 )
    {
      v10 = v17;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v17 + 24);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v10 + 32);
      if ( (*(_DWORD *)(a2 + 4512) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4508) & 0x700u) > 0x100 )
        *(_DWORD *)(a3 + 40) |= 0x200u;
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 0x20) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 2u;
      }
      else if ( (v11 & 0x40) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 1u;
      }
      if ( (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x20u;
      if ( (*(_DWORD *)(v10 + 4) & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( *(_QWORD *)&v14[1] )
    NtOfsFreeReadContext(*(_QWORD **)&v14[1]);
  *a4 -= 48;
  return (unsigned int)Records;
}
