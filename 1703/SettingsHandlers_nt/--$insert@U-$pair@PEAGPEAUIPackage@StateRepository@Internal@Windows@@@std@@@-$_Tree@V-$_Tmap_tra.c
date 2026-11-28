/*
 * XREFs of ??$insert@U?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x18009EEA0
 * Callers:
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x1800A07F8 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@State.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6FEC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Buynode@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18009580C (--$_Buynode@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree_buy@U-$pair@QE.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@@Z @ 0x18009DCA8 (--$_Insert_nohint@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tre.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::insert<std::pair<unsigned short *,Windows::Internal::StateRepository::IPackage *>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // r8

  v5 = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
         (__int64)a1,
         a3);
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
    a1,
    a2,
    v6,
    (char **)(v5 + 32),
    (_QWORD *)v5);
  return a2;
}
