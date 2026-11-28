/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x1800A2A1C
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x18009FFF0 (-GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEA.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2A88 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x1800A2DB4 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int16 **a3)
{
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  int v8; // r8d
  int v9; // edx
  _QWORD *result; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v11,
    a3);
  v6 = v11;
  if ( v11 == *a1 )
    goto LABEL_6;
  v7 = *a3;
  do
  {
    v8 = *(unsigned __int16 *)((char *)v7 + *(_QWORD *)(v11 + 32) - (_QWORD)*a3);
    v9 = *v7 - v8;
    if ( v9 )
      break;
    ++v7;
  }
  while ( v8 );
  if ( v9 < 0 )
LABEL_6:
    v6 = *a1;
  result = a2;
  *a2 = v6;
  return result;
}
