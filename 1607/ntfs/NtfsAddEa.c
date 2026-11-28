/*
 * XREFs of NtfsAddEa @ 0x1C0100AB4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C010109C (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, int a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // edi
  NTSTATUS v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-28h]
  ULONG v12; // [rsp+44h] [rbp-24h] BYREF
  int v13; // [rsp+48h] [rbp-20h] BYREF
  __int16 v14; // [rsp+4Ch] [rbp-1Ch]
  __int64 v15; // [rsp+50h] [rbp-18h]
  PVOID P; // [rsp+58h] [rbp-10h]

  v6 = (int)a4;
  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v10 = IoCheckEaBufferValidity(a4, EaLength, &v12);
    if ( v10 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v12;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v10, 670135LL);
      NtfsRaiseStatusInternal(a1, v10, 0, 0, 670135LL);
    }
    v11 = NtfsBuildEaList(a1, a2, (unsigned int)&v13, v6, 0, a6 + 8, 0LL);
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 670153LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 670153LL);
    }
  }
  NtfsReplaceFileEas(a1, a3);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
