/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C00EBEDC
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EC9F4 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(int a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v6; // eax
  unsigned __int32 ObjectIdExtendedInfo; // ebx
  _OWORD *v9; // rbp
  int v10; // r8d
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-18h]

  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360808;
    goto LABEL_13;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360853;
    goto LABEL_13;
  }
  if ( (v6 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v10 = 2360819;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    return ObjectIdExtendedInfo;
  }
  v9 = (_OWORD *)(a2 + 4888);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1);
  if ( !ObjectIdExtendedInfo )
  {
    *a3 = *v9;
    a3[1] = v11;
    a3[2] = v12;
    a3[3] = v13;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
