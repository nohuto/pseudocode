/*
 * XREFs of NtfsCleanIndexRoot @ 0x1C01D9F38
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexEntry @ 0x1C01D9AF8 (NtfsCleanIndexEntry.c)
 */

__int16 __fastcall NtfsCleanIndexRoot(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v8; // r15
  int v9; // esi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 i; // rax
  unsigned __int64 v16; // r14

  v8 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    v9 = a2 + 8;
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320504,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19D00142638LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320504LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v9, a2, 1320504LL);
  }
  v10 = a3 + *(unsigned int *)(a3 + 4);
  v11 = a3 + *(unsigned __int16 *)(a3 + 20);
  if ( v11 >= v10
    || v11 + 48 > v10
    || (*(_BYTE *)(v11 + 28) & 1) != 0 && v11 + 56 > v10
    || (v12 = *(unsigned int *)(v11 + 16), (unsigned int)v12 < 0x10)
    || v12 + v11 + 16 >= v10 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320532,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19E00142654LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320532LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320532LL);
  }
  _mm_lfence();
  v13 = *(unsigned int *)(v11 + 16) + v11 + 16;
  LOWORD(v14) = 2 * *(unsigned __int8 *)(a3 + 9);
  if ( (_WORD)v14 == 8 && (v14 = *(_QWORD *)(*(unsigned __int16 *)(a3 + 10) + a3), v14 == *(_QWORD *)L"$I30") )
  {
    v8 = 1;
  }
  else if ( (*(_DWORD *)(a2 + 160) & 0x20000000) == 0 )
  {
    return v14;
  }
  for ( i = v13 + 16; ; i = v16 + 16 )
  {
    if ( i > v10 || (LOWORD(v14) = *(_WORD *)(v13 + 8), !(_WORD)v14) || (v16 = v13 + (unsigned __int16)v14, v16 > v10) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320579,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19F00142683LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320579LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320579LL);
    }
    if ( (*(_BYTE *)(v13 + 12) & 2) != 0 )
      break;
    NtfsCleanIndexEntry(a1, a2, a3, 0LL, 0LL, (unsigned __int16 *)v13, v13 + (unsigned __int16)v14, v8, a4);
    v13 = v16;
  }
  return v14;
}
