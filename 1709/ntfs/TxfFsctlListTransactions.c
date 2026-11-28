/*
 * XREFs of TxfFsctlListTransactions @ 0x1C01FC0F8
 * Callers:
 *     TxfFsctl @ 0x1C0150C94 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfFsctlListTransactions(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 i; // rax
  unsigned __int64 v11; // r15
  unsigned int v12; // ebx
  __int64 v13; // r8
  _QWORD *v14; // r14
  int v15; // eax
  int v16; // eax
  char v18; // [rsp+21h] [rbp-47h]
  char v19; // [rsp+22h] [rbp-46h]

  v6 = a3;
  v7 = *(_QWORD *)(a2 + 288);
  v19 = 0;
  v18 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2690299LL);
  if ( !a4 || (unsigned int)v6 < 0x10 )
  {
    v12 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_25;
    v13 = 2690308LL;
    goto LABEL_24;
  }
  *a4 = 0LL;
  a4[1] = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  v19 = 1;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
  v18 = 1;
  v8 = 0LL;
  v9 = *(_QWORD *)(v7 + 152);
  for ( i = v9; i; i = *(_QWORD *)(i + 104) )
  {
    if ( *(_QWORD *)(i + 232) )
      ++v8;
  }
  v11 = 40 * v8 + 16;
  if ( v6 < v11 )
  {
    *a4 = v8;
    a4[1] = v11;
    *a5 = 16;
    v12 = -2147483643;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_25;
    v13 = 2690368LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    goto LABEL_25;
  }
  v14 = a4 + 2;
  while ( v9 )
  {
    if ( *(_QWORD *)(v9 + 232) )
    {
      *(_QWORD *)((char *)v14 + 20) = 0LL;
      v14[4] = 0LL;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
      v15 = *(_DWORD *)(v9 + 16);
      if ( (v15 & 2) != 0 )
        v16 = 3;
      else
        v16 = ((v15 & 1) != 0) + 1;
      *((_DWORD *)v14 + 4) = v16;
      *(_OWORD *)v14 = *(_OWORD *)(v9 + 256);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
      v14 += 5;
    }
    v9 = *(_QWORD *)(v9 + 104);
  }
  *a4 = v8;
  a4[1] = v11;
  v12 = 0;
  *a5 = v11;
LABEL_25:
  if ( v18 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v19 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return v12;
}
