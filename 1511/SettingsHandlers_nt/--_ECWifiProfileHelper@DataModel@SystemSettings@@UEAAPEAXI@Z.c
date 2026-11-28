/*
 * XREFs of ??_ECWifiProfileHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000D51C (--1CNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CWifiProfileHelper *__fastcall SystemSettings::DataModel::CWifiProfileHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CWifiProfileHelper *this,
        char a2)
{
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 224);
  SystemSettings::DataModel::CNetworkProfileHelperSingleton::~CNetworkProfileHelperSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
