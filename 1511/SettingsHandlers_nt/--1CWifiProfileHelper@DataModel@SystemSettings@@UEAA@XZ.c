/*
 * XREFs of ??1CWifiProfileHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18000B0F4
 * Callers:
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CNetworkProfileHelperSingletonBase_SystemSettings::DataModel::CWifiProfileHelper_::s_SingletonInstance__ @ 0x1800182C0 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CNetworkProfileHelperSin_ea_1800182C0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CWifiProfileHelper::~CWifiProfileHelper(
        SystemSettings::DataModel::CWifiProfileHelper *this)
{
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((char *)this + 224);
  SystemSettings::DataModel::CNetworkProfileHelperSingleton::~CNetworkProfileHelperSingleton(this);
}
