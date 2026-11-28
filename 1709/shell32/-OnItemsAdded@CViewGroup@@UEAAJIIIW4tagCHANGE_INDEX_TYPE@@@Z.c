/*
 * XREFs of ?OnItemsAdded@CViewGroup@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803B35A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewGroup::OnItemsAdded(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 48) = a2;
  if ( !*(_DWORD *)(v2 + 1040) && PostMessageW(*(HWND *)(v2 + 816), 0x4AAu, 0LL, 0LL) )
    *(_DWORD *)(v2 + 1040) = 1;
  return 0LL;
}
