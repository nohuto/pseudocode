/*
 * XREFs of ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803AF220
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x1803B08B8 (-_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?_UnadviseItem@CViewGroup@@AEAAXXZ @ 0x1803B316C (-_UnadviseItem@CViewGroup@@AEAAXXZ.c)
 */

__int64 __fastcall CViewGroup::OnItemChanged(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rdi

  v1 = a1 - 8;
  if ( (int)CViewGroup::_CreateCollection(
              (CViewGroup *)(a1 - 8),
              *(struct IResultShape **)(a1 + 48),
              *(HWND *)(a1 + 56)) >= 0 )
  {
    v3 = *(_DWORD *)(a1 + 40);
    v4 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)(v1 + 48) = v3;
    if ( !*(_DWORD *)(v4 + 1048) )
    {
      if ( PostMessageW(*(HWND *)(v4 + 824), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v4 + 1048) = 1;
    }
  }
  CViewGroup::_UnadviseItem((CViewGroup *)v1);
  return 0LL;
}
