/*
 * XREFs of ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x180089AF8
 * Callers:
 *     ?GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x18008B8E8 (-GetExePathFromDevicePath@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEA.c)
 * Callees:
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x1800880C8 (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 *     ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x1800885DC (--$_Insert_hint@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tree@.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x1800902F8 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

signed __int64 __fastcall std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::operator[](
        __int64 *a1,
        unsigned __int16 **a2)
{
  signed __int64 v4; // rbx
  unsigned __int16 *v5; // rax
  int v6; // edx
  int v7; // ecx
  unsigned __int16 *v8; // rax
  __int64 v9; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  signed __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v12,
    a2);
  v4 = v12;
  if ( v12 == *a1 )
    goto LABEL_6;
  v5 = *a2;
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + *(_QWORD *)(v12 + 32) - (_QWORD)*a2);
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( v7 < 0 )
  {
LABEL_6:
    v8 = *a2;
    v11[1] = 0LL;
    v11[0] = v8;
    v9 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
           (__int64)a1,
           v11);
    std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_hint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
      a1,
      &v12,
      v4,
      (char **)(v9 + 32),
      (_QWORD *)v9);
    v4 = v12;
  }
  return v4 + 40;
}
