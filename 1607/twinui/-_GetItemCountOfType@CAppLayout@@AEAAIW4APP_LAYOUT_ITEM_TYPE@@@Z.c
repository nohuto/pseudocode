/*
 * XREFs of ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555E8
 * Callers:
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180055160 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ @ 0x180055860 (-ShouldLockAutoRotation@CAppLayout@@UEAAHXZ.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1805AF31C (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     ?GetType@CAppLayoutItem@@UEAA?AW4APP_LAYOUT_ITEM_TYPE@@XZ @ 0x180056040 (-GetType@CAppLayoutItem@@UEAA-AW4APP_LAYOUT_ITEM_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_GetItemCountOfType(__int64 a1, int a2)
{
  unsigned __int64 v2; // rsi
  unsigned int v3; // ebx
  unsigned __int64 i; // rdi
  __int64 (*v7)(void); // rax
  int Type; // eax

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(__int64 (**)(void))(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8 * i) + 24LL);
    if ( v7 == CAppLayoutItem::GetType )
      Type = CAppLayoutItem::GetType();
    else
      Type = v7();
    if ( (Type & a2) != 0 )
      ++v3;
  }
  return v3;
}
