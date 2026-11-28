/*
 * XREFs of ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800C727C
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x180100414 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180286DA0 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180286F90 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18028726C (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802876A0 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinkedWalk<CRegisteredClient>::Step(__int64 a1)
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
