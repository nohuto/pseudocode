/*
 * XREFs of ??1?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAA@XZ @ 0x18004E180
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$13 @ 0x180017846 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180017846.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$3 @ 0x180017852 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180017852.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@0@Z @ 0x180061B94 (-erase@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pa.c)
 */

void __fastcall std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::~map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  operator delete(*a1);
}
