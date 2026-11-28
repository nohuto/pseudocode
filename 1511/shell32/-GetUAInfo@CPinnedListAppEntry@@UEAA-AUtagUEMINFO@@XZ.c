/*
 * XREFs of ?GetUAInfo@CPinnedListAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1801861B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedListAppEntry::GetUAInfo(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int128 v3; // xmm1

  v2 = *(_DWORD *)(a1 + 120);
  v3 = *(_OWORD *)(a1 + 104);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 88);
  *(_OWORD *)(a2 + 16) = v3;
  *(_DWORD *)(a2 + 32) = v2;
  return a2;
}
