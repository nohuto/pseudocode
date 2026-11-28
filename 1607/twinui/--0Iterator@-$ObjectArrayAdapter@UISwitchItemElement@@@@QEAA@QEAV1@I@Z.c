/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UISwitchItemElement@@@@QEAA@QEAV1@I@Z @ 0x180011BE0
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UISwitchItemElement@@@@AEAAXXZ @ 0x180011B48 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UISwitchItemElement@@@@AEAAXXZ.c)
 */

__int64 __fastcall ObjectArrayAdapter<ISwitchItemElement>::Iterator::Iterator(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  ObjectArrayAdapter<ISwitchItemElement>::Iterator::GetCurrentObject((unsigned int *)a1);
  return a1;
}
