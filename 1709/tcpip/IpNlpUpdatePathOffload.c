/*
 * XREFs of IpNlpUpdatePathOffload @ 0x1C0177990
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppFillOffloadSessionState @ 0x1C0177D94 (IppFillOffloadSessionState.c)
 */

__int64 __fastcall IpNlpUpdatePathOffload(__int64 a1)
{
  _SLIST_HEADER *v1; // rsi
  _QWORD *v3; // r14
  __int64 v4; // rbx
  PSLIST_ENTRY v5; // rdx
  char v6; // al

  v1 = *(_SLIST_HEADER **)(a1 + 32);
  v3 = *(_QWORD **)(v1[6].Alignment + 8);
  v4 = *(_QWORD *)(*v3 + 40LL);
  IppFillOffloadSessionState(a1);
  v5 = ExpInterlockedPopEntrySList(v1 + 4) - 2;
  v6 = *(_BYTE *)(v4 + 80);
  *((_QWORD *)&v5[3].Next + 1) = 0LL;
  LOBYTE(v5->Next) = v6;
  WORD1(v5->Next) = 152;
  v5[1].Next = (_SLIST_ENTRY *)a1;
  *((_QWORD *)&v5[4].Next + 1) = v1;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v3[14] + 24LL) + 112LL))(v3[13]);
}
