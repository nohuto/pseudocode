/*
 * XREFs of NtfsSetShortNameBehavior @ 0x1C01A2F04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // ebx
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v8; // r14d
  int v9; // eax
  struct _ERESOURCE *v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-58h]
  _BYTE v12[8]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF
  struct _ERESOURCE *v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  if ( (dword_1C0078E70 & 0x4000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 1211296LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211297LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) != 4 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211309LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211310LL;
    goto LABEL_6;
  }
  v8 = **(_DWORD **)(a2 + 24);
  if ( v8 >= 2 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211327LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211328LL;
    goto LABEL_6;
  }
  v9 = NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v14, v13, (__int64)v12, (__int64)&v15, 1);
  if ( !v15 || (*(_WORD *)(v15 + 104) & 0x200) == 0 || v9 != 4 )
  {
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211339LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211340LL;
    goto LABEL_6;
  }
  v10 = v14;
  NtfsAcquireExclusiveVcb(a1, v14, 1);
  if ( v8 )
    HIDWORD(v10[64].SharedWaiters) |= 3u;
  else
    HIDWORD(v10[64].SharedWaiters) &= 0xFFFFFFFC;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v11) = v8;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x14u,
      (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids,
      v10,
      v11);
  }
  ExReleaseResourceLite(v10 + 21);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
