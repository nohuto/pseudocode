/*
 * XREFs of NtfsUpdateVdlAndSnapshot @ 0x1C01146B8
 * Callers:
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // r14
  int v6; // ecx
  signed __int64 v7; // rdx
  bool v8; // zf
  signed __int64 v9; // rdi
  signed __int64 v10; // rax
  __int64 v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8

  v4 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329601LL);
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x20000) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 448);
    if ( v7 < a3 )
    {
      v8 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
      goto LABEL_18;
    }
    if ( *(_QWORD *)(a2 + 40) <= a3 )
      goto LABEL_22;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (v6 & 0x200) == 0 )
      {
LABEL_21:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_22;
      }
      v8 = v7 == a3;
LABEL_18:
      if ( !v8 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329601LL);
      goto LABEL_21;
    }
    v9 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v9 < v7 )
    {
      if ( (v6 & 0x200) != 0 && v7 != v9 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329601LL);
      *(_QWORD *)(a2 + 448) = v9;
    }
  }
LABEL_22:
  v10 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > v10 )
    *(_QWORD *)(a2 + 32) = a3;
  v11 = *(_QWORD *)(a2 + 480);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 32);
    if ( a3 < v12 )
      v12 = a3;
    *(_QWORD *)(v11 + 40) = v12;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
    {
      v13 = *(_QWORD *)(a2 + 480);
      v14 = *(_QWORD *)(v13 + 40);
      if ( *(_QWORD *)(v13 + 48) < v14 )
        *(_QWORD *)(v13 + 48) = v14;
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 104, v4);
}
