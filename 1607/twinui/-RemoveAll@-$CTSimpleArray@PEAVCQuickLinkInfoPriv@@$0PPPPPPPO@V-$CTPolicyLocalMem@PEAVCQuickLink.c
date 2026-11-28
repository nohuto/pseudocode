/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x180295C3C
 * Callers:
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$7 @ 0x1801F20EB (_CImmersiveMode--CImmersiveMode_--_1_--dtor$7.c)
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$8 @ 0x1801F20FE (_CImmersiveMode--CImmersiveMode_--_1_--dtor$8.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$7 @ 0x180295EE5 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$7.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$8 @ 0x180295EF8 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$8.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$9 @ 0x180295F0B (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$9.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$10 @ 0x180295F17 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$10.c)
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1804D592C (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1804D7AB0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D7C80 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1804DAAB4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
