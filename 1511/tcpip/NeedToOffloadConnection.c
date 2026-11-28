/*
 * XREFs of NeedToOffloadConnection @ 0x1C011EC74
 * Callers:
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     OlmOffloadConnections @ 0x1C011FB80 (OlmOffloadConnections.c)
 * Callees:
 *     GetAfInfoForOcb @ 0x1C011EB00 (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C011EC54 (IsAfActiveForOcb.c)
 *     OlmOffloadPermittedState @ 0x1C011FDC8 (OlmOffloadPermittedState.c)
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0120B04 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0120E94 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToOffloadConnection(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char updated; // bp
  __int64 v4; // rsi
  _DWORD *AfInfoForOcb; // r14
  unsigned int v8; // esi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx

  v2 = *(_QWORD *)(a1 + 56);
  updated = 0;
  v4 = *(_QWORD *)(a1 + 48);
  if ( !a2 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 24));
    updated = UpdateOffloadPriority(a1);
  }
  AfInfoForOcb = (_DWORD *)GetAfInfoForOcb(a1);
  if ( (*(_DWORD *)(v2 + 320) & 0x40) != 0 )
  {
    if ( updated )
      RemoveAndInsertHostPriorityList(v2, a1);
    v8 = 2;
    goto LABEL_26;
  }
  if ( !(unsigned __int8)OlmOffloadPermittedState(v4)
    || !(unsigned __int8)IsAfActiveForOcb(a1)
    || (*(_DWORD *)(a1 + 80) & 0x100) != 0
    || !*(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    goto LABEL_25;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 567LL) & 0x60) == 0x40 )
  {
    v9 = *(_QWORD *)a1;
    v10 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v10 != a1 )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 16) = 1;
    OlmUpdateStatistics(2LL, v2, 0LL);
    ++AfInfoForOcb[10];
LABEL_21:
    v8 = 0;
    goto LABEL_26;
  }
  v8 = 2;
  if ( *(_DWORD *)(a1 + 96) == 2 )
  {
LABEL_25:
    RemoveAndInsertHostPriorityList(v2, a1);
    v8 = 1;
    goto LABEL_26;
  }
  if ( (unsigned int)(*(_DWORD *)(v2 + 72) + *(_DWORD *)(v2 + 128)) < *(_DWORD *)(v2 + 352) )
  {
    v11 = *(_QWORD *)a1;
    v12 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v12 != a1 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 16) = 1;
    v13 = GetAfInfoForOcb(a1);
    OlmUpdateStatistics(2LL, v2, 0LL);
    ++*(_DWORD *)(v13 + 40);
    goto LABEL_21;
  }
  if ( updated )
    RemoveAndInsertHostPriorityList(v2, a1);
LABEL_26:
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 24));
  return v8;
}
