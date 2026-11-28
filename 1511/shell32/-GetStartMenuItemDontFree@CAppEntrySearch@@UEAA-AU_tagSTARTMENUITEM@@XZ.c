/*
 * XREFs of ?GetStartMenuItemDontFree@CAppEntrySearch@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x180186180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppEntrySearch::GetStartMenuItemDontFree(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  result = a2;
  v3 = *(_OWORD *)(a1 + 24);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  v4 = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(a2 + 16) = v3;
  v5 = *(_OWORD *)(a1 + 56);
  *(_OWORD *)(a2 + 32) = v4;
  *(_QWORD *)&v4 = *(_QWORD *)(a1 + 72);
  *(_OWORD *)(a2 + 48) = v5;
  *(_QWORD *)(a2 + 64) = v4;
  return result;
}
