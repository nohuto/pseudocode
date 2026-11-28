/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C00E9ECC
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v6; // eax
  _OWORD *v7; // rbp
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 v12; // r8
  _OWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360796LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v12);
    return ObjectIdExtendedInfo;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360841LL;
    goto LABEL_13;
  }
  if ( (v6 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2360807LL;
    goto LABEL_13;
  }
  v7 = (_OWORD *)(a2 + 4944);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4944, v13);
  if ( !ObjectIdExtendedInfo )
  {
    v9 = v13[1];
    *a3 = *v7;
    a3[1] = v13[0];
    v10 = v13[2];
    a3[2] = v9;
    a3[3] = v10;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
