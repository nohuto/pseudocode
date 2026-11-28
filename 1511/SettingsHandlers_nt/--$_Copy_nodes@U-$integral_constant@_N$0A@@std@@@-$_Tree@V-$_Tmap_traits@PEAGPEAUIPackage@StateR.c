/*
 * XREFs of ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180045E08
 * Callers:
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x180045D7C (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateReposit.c)
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180045E08 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateR.c)
 * Callees:
 *     ??$_Buynode@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x180045D1C (--$_Buynode@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@-$_Tree_buy@U-$.c)
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180045E08 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateR.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9

  v5 = *a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v6 = std::_Tree_buy<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>::_Buynode<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &>(
           (__int64)a1,
           (_OWORD *)(a2 + 32));
    *(_QWORD *)(v6 + 8) = a3;
    *(_BYTE *)(v6 + 24) = *(_BYTE *)(a2 + 24);
    if ( *(_BYTE *)(v5 + 25) )
      v5 = v6;
    try
    {
      LOBYTE(v7) = a4;
      *(_QWORD *)v6 = std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                        a1,
                        *(_QWORD *)a2,
                        v6,
                        v7);
      LOBYTE(v8) = a4;
      *(_QWORD *)(v6 + 16) = std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                               a1,
                               *(_QWORD *)(a2 + 16),
                               v6,
                               v8);
    }
    catch ( ... )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Erase(
        a1,
        v5);
      throw;
    }
  }
  return v5;
}
