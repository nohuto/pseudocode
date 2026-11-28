/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C00F78B4
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(int a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v6; // eax
  _OWORD *v7; // rbp
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  __int64 v10; // r8
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-18h]

  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360813LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    return ObjectIdExtendedInfo;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360858LL;
    goto LABEL_13;
  }
  if ( (v6 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360824LL;
    goto LABEL_13;
  }
  v7 = (_OWORD *)(a2 + 4896);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
  if ( !ObjectIdExtendedInfo )
  {
    *a3 = *v7;
    a3[1] = v11;
    a3[2] = v12;
    a3[3] = v13;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
