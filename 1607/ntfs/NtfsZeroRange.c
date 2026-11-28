/*
 * XREFs of NtfsZeroRange @ 0x1C00962DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 */

__int64 __fastcall NtfsZeroRange(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // ebp
  unsigned int v6; // eax
  __int64 *v7; // rbx
  __int64 v8; // rcx
  int v9; // r8d
  signed __int32 v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // r8
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 < 0x10 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201673LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1201674LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v13);
    }
  }
  else if ( v6 >= 0x18 && (v4 = *(_DWORD *)(*(_QWORD *)(a2 + 24) + 16LL), (v4 & 1) != 0) && *(_BYTE *)(a2 + 64) )
  {
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1201695LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1201696LL;
      goto LABEL_46;
    }
  }
  else
  {
    v7 = *(__int64 **)(a2 + 24);
    if ( *v7 < 0 || (v8 = v7[1], v8 < 0) || *v7 > v8 )
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201710LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1201711LL;
        goto LABEL_46;
      }
    }
    else if ( (unsigned int)NtfsDecodeFileObject(
                              a1,
                              *(_QWORD *)(v3 + 48),
                              (__int64)&v14,
                              &v17,
                              (__int64)&v16,
                              (__int64)&v15,
                              1) == 2 )
    {
      if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
      {
        v11 = -1073741662;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1201732LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1201733LL;
          goto LABEL_46;
        }
      }
      else if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
      {
        v11 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201748LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1201749LL;
          goto LABEL_46;
        }
      }
      else
      {
        v9 = v16;
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(v15 + 100);
        v10 = NtfsZeroRangeInStream(a1, *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 184) + 48LL), v9, (__int64)v7, v7[1], v4);
        v11 = v10;
        if ( v10 != 259 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          if ( v10 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v10, 1201788LL);
            NtfsRaiseStatusInternal(a1, v11, 0, 0, 1201788LL);
          }
          if ( NtfsStatusDebugFlags && v10 )
            NtfsStatusTraceAndDebugInternal(a1, v10, 1201784LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v11, 1u, 1);
        }
      }
    }
    else
    {
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201726LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1201727LL;
        goto LABEL_46;
      }
    }
  }
  return v11;
}
