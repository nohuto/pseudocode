/*
 * XREFs of NeedToOffloadConnection @ 0x1C01245B8
 * Callers:
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 * Callees:
 *     GetAfInfoForOcb @ 0x1C0124430 (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C0124590 (IsAfActiveForOcb.c)
 *     OlmOffloadPermittedState @ 0x1C0125578 (OlmOffloadPermittedState.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0126324 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToOffloadConnection(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  char updated; // r14
  _DWORD *AfInfoForOcb; // r15
  unsigned int v6; // edi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbx

  v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 48);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 24));
  updated = UpdateOffloadPriority(a1);
  AfInfoForOcb = (_DWORD *)GetAfInfoForOcb(a1);
  if ( (*(_DWORD *)(v1 + 308) & 0x40) != 0 )
  {
    if ( updated )
      RemoveAndInsertHostPriorityList(v1, a1);
    v6 = 2;
    goto LABEL_24;
  }
  if ( !(unsigned __int8)OlmOffloadPermittedState(v3)
    || !(unsigned __int8)IsAfActiveForOcb(a1)
    || (*(_DWORD *)(a1 + 80) & 0x100) != 0
    || !*(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 600LL) & 0x60) == 0x40 )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD **)(a1 + 8);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || *v8 != a1 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    --*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 156) = 0;
    *(_DWORD *)(a1 + 16) = 1;
    OlmUpdateStatistics(2LL, v1, 0LL);
    ++AfInfoForOcb[10];
LABEL_13:
    v6 = 0;
    goto LABEL_24;
  }
  v6 = 2;
  if ( *(_DWORD *)(a1 + 96) == 2 )
  {
LABEL_23:
    RemoveAndInsertHostPriorityList(v1, a1);
    v6 = 1;
    goto LABEL_24;
  }
  if ( (unsigned int)(*(_DWORD *)(v1 + 72) + *(_DWORD *)(v1 + 128)) < *(_DWORD *)(v1 + 344) )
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
    v11 = GetAfInfoForOcb(a1);
    OlmUpdateStatistics(2LL, v1, 0LL);
    ++*(_DWORD *)(v11 + 40);
    goto LABEL_13;
  }
  if ( updated )
    RemoveAndInsertHostPriorityList(v1, a1);
LABEL_24:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 24));
  return v6;
}
