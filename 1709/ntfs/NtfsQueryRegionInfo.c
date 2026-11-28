/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C01CD4A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01C3974 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // r8
  _DWORD *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // r9
  _DWORD *v15; // rdi
  size_t Size; // [rsp+50h] [rbp-48h] BYREF
  __int64 v18; // [rsp+58h] [rbp-40h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h] BYREF
  __int64 v20; // [rsp+68h] [rbp-30h] BYREF
  _QWORD v21[5]; // [rsp+70h] [rbp-28h] BYREF
  char v22; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h] BYREF

  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v19, v21, (__int64)&v20, (__int64)&v18, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v18 || (*(_WORD *)(v18 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1225747LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1225748LL;
    goto LABEL_57;
  }
  v6 = *(_DWORD *)(v19 + 4);
  if ( (v6 & 0x8000021) != 1 )
  {
    if ( (v6 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1225763LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225764LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    if ( (v6 & 0x8000000) != 0 || (v6 & 1) == 0 )
    {
      v7 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1225775LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225776LL;
      goto LABEL_57;
    }
  }
  v9 = *(_DWORD **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225788LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1225789LL;
    goto LABEL_57;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1225798LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1225799LL;
    goto LABEL_57;
  }
  v11 = *(_DWORD *)(v4 + 8);
  if ( v11 < 0x20 )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1225808LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1225809LL;
    goto LABEL_57;
  }
  v12 = v9[1];
  if ( v12 > v10 || v12 < 0x10 || *v9 != 32 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1225823LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1225824LL;
    goto LABEL_57;
  }
  if ( v12 < v10 )
    v10 = v9[1];
  v13 = NtfsCallQueryTieringRegionIoctl(
          *(_QWORD *)(a1 + 64),
          v10,
          v11,
          v9[2],
          v9[3],
          (__int64)(v9 + 4),
          (unsigned int **)&Src,
          &v22,
          &Size);
  v23 = v13;
  v15 = *(_DWORD **)(a2 + 24);
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
  {
    memmove(*(void **)(a2 + 24), Src, Size);
    *v15 = 64;
  }
  *(_QWORD *)(a2 + 56) = Size;
  if ( Src )
  {
    if ( v22 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
    else
      ExFreePoolWithTag(Src, 0);
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 1225905LL);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, v14, (v23 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 1225906LL);
  return v23;
}
