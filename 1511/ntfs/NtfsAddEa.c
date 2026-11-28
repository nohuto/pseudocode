/*
 * XREFs of NtfsAddEa @ 0x1C009AB04
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildEaList @ 0x1C00979D4 (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 */

void __fastcall NtfsAddEa(__int64 a1, __int64 a2, int a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  __int64 v10; // rcx
  int v11; // [rsp+40h] [rbp-28h]
  NTSTATUS v12; // [rsp+40h] [rbp-28h]
  ULONG v13; // [rsp+44h] [rbp-24h] BYREF
  int v14; // [rsp+48h] [rbp-20h] BYREF
  __int16 v15; // [rsp+4Ch] [rbp-1Ch]
  __int64 v16; // [rsp+50h] [rbp-18h]
  PVOID P; // [rsp+58h] [rbp-10h]

  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v11 = IoCheckEaBufferValidity(a4, EaLength, &v13);
    if ( v11 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v13;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 669782);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 669782LL);
    }
    v12 = NtfsBuildEaList(v10, a2, (__int64)&v14, (__int64)a4, 0, (_QWORD *)(a6 + 8), 0LL);
    if ( v12 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v12, 669800);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 669800LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
