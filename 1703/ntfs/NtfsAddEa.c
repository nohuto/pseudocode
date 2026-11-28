/*
 * XREFs of NtfsAddEa @ 0x1C0103CC4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C01042D4 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, int a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // edi
  int v10; // ecx
  NTSTATUS v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-28h]
  ULONG v13; // [rsp+44h] [rbp-24h] BYREF
  int v14; // [rsp+48h] [rbp-20h] BYREF
  __int16 v15; // [rsp+4Ch] [rbp-1Ch]
  __int64 v16; // [rsp+50h] [rbp-18h]
  PVOID P; // [rsp+58h] [rbp-10h]

  v6 = (int)a4;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 670380LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 670380LL);
    }
    v12 = NtfsBuildEaList(v10, a2, (unsigned int)&v14, v6, 0, a6 + 8, 0LL);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v12, 670398LL);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 670398LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
