/*
 * XREFs of NtfsAddEa @ 0x1C00AE260
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildEaList @ 0x1C00AE404 (NtfsBuildEaList.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 670910LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 670910LL);
    }
    v12 = NtfsBuildEaList(v10, a2, (unsigned int)&v14, v6, 0, a6 + 8, 0LL);
    if ( v12 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 670928LL);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 670928LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v14, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
