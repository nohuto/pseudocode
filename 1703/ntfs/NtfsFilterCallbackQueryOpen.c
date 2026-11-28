/*
 * XREFs of NtfsFilterCallbackQueryOpen @ 0x1C01A95A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C010FAB8 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsFilterCallbackQueryOpen(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v1 + 184) -= 72LL;
  --*(_BYTE *)(v1 + 67);
  *(_QWORD *)(*(_QWORD *)(v1 + 184) + 40LL) = *(_QWORD *)(a1 + 8);
  NtfsCommonQueryOpen(v1, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 48));
  return *(unsigned int *)(v1 + 48);
}
