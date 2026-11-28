/*
 * XREFs of ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x18040A398
 * Callers:
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z @ 0x18040ABC0 (-_DisposeCallUI@CLockScreenCallBroker@@AEAAX_N@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ @ 0x18048FFFC (-RemoveAll@-$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCMarshaledInte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

SizeConversionViewInfo **__fastcall CMarshaledInterface::`scalar deleting destructor'(
        SizeConversionViewInfo **this,
        char a2)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
