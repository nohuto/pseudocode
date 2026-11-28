/*
 * XREFs of NtfsUpdateVdlAndSnapshot @ 0x1C010C518
 * Callers:
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v4; // r14
  int v6; // ecx
  signed __int64 v7; // rax
  __int64 v8; // rcx
  signed __int64 v10; // rdx
  bool v11; // zf
  signed __int64 v12; // rdi
  signed __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8

  v4 = a2 + 144;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, a3);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 329604LL);
  v6 = *(_DWORD *)(a2 + 184);
  if ( (v6 & 0x20000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 448);
    if ( v10 >= a3 )
    {
      if ( *(_QWORD *)(a2 + 40) <= a3 )
        goto LABEL_5;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && a3 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v12 < v10 )
        {
          if ( (v6 & 0x200) != 0 && v10 != v12 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329604LL);
          *(_QWORD *)(a2 + 448) = v12;
        }
        goto LABEL_5;
      }
      if ( (v6 & 0x200) == 0 )
      {
LABEL_25:
        *(_QWORD *)(a2 + 448) = a3;
        goto LABEL_5;
      }
      v11 = v10 == a3;
    }
    else
    {
      v11 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v11 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 329604LL);
    goto LABEL_25;
  }
LABEL_5:
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > v7 )
    *(_QWORD *)(a2 + 32) = a3;
  v8 = *(_QWORD *)(a2 + 480);
  if ( v8 )
  {
    v13 = *(_QWORD *)(v8 + 32);
    if ( a3 < v13 )
      v13 = a3;
    *(_QWORD *)(v8 + 40) = v13;
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
    {
      v14 = *(_QWORD *)(a2 + 480);
      v15 = *(_QWORD *)(v14 + 40);
      if ( *(_QWORD *)(v14 + 48) < v15 )
        *(_QWORD *)(v14 + 48) = v15;
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 104, v4);
}
