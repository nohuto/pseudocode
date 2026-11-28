/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C019B6B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0191A1C (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ecx
  unsigned __int32 v6; // edi
  __int64 v7; // r8
  _DWORD *v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // eax
  unsigned int v12; // eax
  _DWORD *v13; // rdi
  int v15; // [rsp+48h] [rbp-50h]
  size_t Size; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  __int64 v19; // [rsp+68h] [rbp-30h] BYREF
  _QWORD v20[5]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h] BYREF

  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v18, v20, (__int64)&v19, (__int64)&v17, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v17 || (*(_WORD *)(v17 + 104) & 0x200) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1224527LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1224528LL;
    goto LABEL_56;
  }
  v5 = *(_DWORD *)(v18 + 4);
  if ( (v5 & 0x8000021) != 1 )
  {
    if ( (v5 & 0x20) != 0 )
    {
      v6 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1224543LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1224544LL;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    if ( (v5 & 0x8000001) != 1 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1224555LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1224556LL;
      goto LABEL_56;
    }
  }
  v8 = *(_DWORD **)(a2 + 24);
  if ( !v8 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1224568LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1224569LL;
    goto LABEL_56;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x10 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1224578LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1224579LL;
    goto LABEL_56;
  }
  v10 = *(_DWORD *)(v4 + 8);
  if ( v10 < 0x20 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1224588LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1224589LL;
    goto LABEL_56;
  }
  v11 = v8[1];
  if ( v11 > v9 || v11 < 0x10 || *v8 != 32 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1224603LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1224604LL;
    goto LABEL_56;
  }
  if ( v11 < v9 )
    v9 = v8[1];
  v12 = NtfsCallQueryTieringRegionIoctl(
          *(_QWORD *)(a1 + 64),
          v9,
          v10,
          v8[2],
          v8[3],
          (__int64)(v8 + 4),
          (unsigned int **)&Src,
          (char *)&v21,
          &Size,
          v15);
  v22 = v12;
  v13 = *(_DWORD **)(a2 + 24);
  if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
  {
    memmove(*(void **)(a2 + 24), Src, Size);
    *v13 = 64;
  }
  *(_QWORD *)(a2 + 56) = Size;
  if ( Src )
  {
    if ( (_BYTE)v21 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
    else
      ExFreePoolWithTag(Src, 0);
  }
  if ( NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal(a1, v22, 1224685LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v22, 1u, (v22 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1224686LL);
  return v22;
}
