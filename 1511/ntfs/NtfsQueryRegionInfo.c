/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C01A0A88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0197D38 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  int v6; // ecx
  unsigned __int32 v7; // edi
  int v8; // r8d
  _DWORD *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  NTSTATUS v13; // eax
  __int64 v14; // r9
  _DWORD *v15; // rdi
  int v17; // [rsp+48h] [rbp-50h]
  size_t Size; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h] BYREF
  __int64 v21; // [rsp+68h] [rbp-30h] BYREF
  _QWORD v22[5]; // [rsp+70h] [rbp-28h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  NTSTATUS v24; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h] BYREF

  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, v22, (__int64)&v21, (__int64)&v19, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v19 || (*(_WORD *)(v19 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1223679);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1223680;
    goto LABEL_56;
  }
  v6 = *(_DWORD *)(v20 + 4);
  if ( (v6 & 0x8000021) != 1 )
  {
    if ( (v6 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1223695);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1223696;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    if ( (v6 & 0x8000001) != 1 )
    {
      v7 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1223707);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1223708;
      goto LABEL_56;
    }
  }
  v9 = *(_DWORD **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223720);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1223721;
    goto LABEL_56;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1223730);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1223731;
    goto LABEL_56;
  }
  v11 = *(_DWORD *)(v4 + 8);
  if ( v11 < 0x20 )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1223740);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1223741;
    goto LABEL_56;
  }
  v12 = v9[1];
  if ( v12 > v10 || v12 < 0x10 || *v9 != 32 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1223755);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1223756;
    goto LABEL_56;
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
          (char *)&v23,
          &Size,
          v17);
  v24 = v13;
  v15 = *(_DWORD **)(a2 + 24);
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
  {
    memmove(*(void **)(a2 + 24), Src, Size);
    *v15 = 64;
  }
  *(_QWORD *)(a2 + 56) = Size;
  if ( Src )
  {
    if ( (_BYTE)v23 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
    else
      ExFreePoolWithTag(Src, 0);
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(a1, v24, 1223837);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, v14, v24 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v24 )
    NtfsStatusTraceAndDebugInternal(0LL, v24, 1223838);
  return (unsigned int)v24;
}
