/*
 * XREFs of ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800E4A9C
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800E9FCC (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EA6A0 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1802EB2E8 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802EBA80 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinkedWalk<CAnyAlias>::Step(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // r8d
  _QWORD *v5; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = *v1;
  }
  else
  {
    v5 = *(_QWORD **)a1;
    if ( v5 )
      *(_QWORD *)(a1 + 8) = *v5;
  }
  LOBYTE(v2) = *(_QWORD *)(a1 + 8) != 0LL;
  return v2;
}
