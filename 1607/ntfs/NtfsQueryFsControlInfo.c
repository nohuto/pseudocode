/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C010BB74
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  int v14; // [rsp+54h] [rbp-B4h] BYREF
  int v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A8h]
  __int64 v17[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v19; // [rsp+88h] [rbp-80h]
  __int64 v20; // [rsp+90h] [rbp-78h]
  _BYTE v21[64]; // [rsp+98h] [rbp-70h] BYREF

  v13 = 1;
  v16 = 0LL;
  Records = 0;
  memset((void *)a3, 0, 0x30uLL);
  v9 = *(_QWORD *)(a2 + 136);
  if ( v9 )
  {
    v14 = 1;
    LODWORD(v17[0]) = 4;
    v17[1] = (__int64)&v14;
    Records = NtOfsReadRecords(
                a1,
                v9,
                (__int64)NtOfsMatchUlongExact,
                (__int64)v17,
                (__int64)&v13,
                (__int64)&v18,
                60,
                v21);
    v15 = Records;
    if ( Records >= 0 )
    {
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails)
        || v13 && v19 >= 0x30 )
      {
        v10 = v20;
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(v20 + 24);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v10 + 32);
        if ( (*(_DWORD *)(a2 + 4464) & 0x600) != 0 )
          *(_DWORD *)(a3 + 40) |= 0x100u;
        if ( (*(_DWORD *)(a2 + 4460) & 0x700u) > 0x100 )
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
      else
      {
        Records = -1073741210;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 2360389LL);
        v15 = -1073741210;
      }
    }
  }
  if ( v16 )
    NtOfsFreeReadContext(v16);
  *a4 -= 48;
  return (unsigned int)Records;
}
