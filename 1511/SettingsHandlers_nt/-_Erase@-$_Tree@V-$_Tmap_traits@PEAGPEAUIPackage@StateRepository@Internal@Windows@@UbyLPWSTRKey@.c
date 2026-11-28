/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@Z @ 0x18005F5BC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_____ptr64_Windows::Internal::StateRepository::IPackage_____ptr64_SystemSettings::DataModel::byLPWSTRKey_std::allocator_std::pair_unsigned_short_____ptr64_const_Windows::Internal::StateRepository::IPackage_____ptr64____0___::_Copy_nodes_std::integral_constant_bool_0____::_1_::catch$0 @ 0x180045EA1 (_std--_Tree_std--_Tmap_traits_unsigned_short_____ptr64_Windows--Internal--StateRepository--IPack.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_short_____ptr64_SystemSettings::DataModel::APP_Info_SystemSettings::DataModel::byLPWSTRKey_std::allocator_std::pair_unsigned_short_____ptr64_const_SystemSettings::DataModel::APP_Info____0___::_Copy_nodes_std::integral_constant_bool_0____::_1_::catch$0 @ 0x18004CB09 (_std--_Tree_std--_Tmap_traits_unsigned_short_____ptr64_SystemSettings--DataModel--APP_Info_Syste.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@Z @ 0x18005F5BC (-_Erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180061B58 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@Z @ 0x18005F5BC (-_Erase@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Erase(
        __int64 a1,
        void *a2)
{
  void *v2; // rdi
  _QWORD *v4; // rbx

  v2 = a2;
  v4 = a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Erase(
        a1,
        v4[2]);
      v4 = (_QWORD *)*v4;
      operator delete(v2);
      v2 = v4;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
}
