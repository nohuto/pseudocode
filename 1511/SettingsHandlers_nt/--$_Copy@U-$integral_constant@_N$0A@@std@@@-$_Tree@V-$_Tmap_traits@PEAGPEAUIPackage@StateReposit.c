/*
 * XREFs of ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x180045D7C
 * Callers:
 *     ?GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@Z @ 0x180047B44 (-GetAvailableBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 *     ?GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@Z @ 0x180053E58 (-GetAppsinExemptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV-$.c)
 *     ?GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAV?$map@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@Z @ 0x180053FE8 (-GetAvailableBackgroundApps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180045E08 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateR.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x180060160 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAGPEAUIPackage@StateRepository@Internal@Window.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Copy<std::integral_constant<bool,0>>(
        __int64 *a1,
        _QWORD *a2,
        char a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *v7; // rdx
  __int64 **v8; // rcx
  __int64 *i; // rax
  __int64 result; // rax
  __int64 v11; // rdx

  v4 = *a1;
  LOBYTE(a4) = a3;
  *(_QWORD *)(v4 + 8) = std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                          a1,
                          *(_QWORD *)(*a2 + 8LL),
                          *a1,
                          a4);
  v7 = (_QWORD *)*a1;
  a1[1] = a2[1];
  v8 = (__int64 **)v7[1];
  if ( *((_BYTE *)v8 + 25) )
  {
    *v7 = v7;
    result = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    for ( i = *v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v8 = (__int64 **)i;
    *v7 = v8;
    result = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Max(*(_QWORD *)(*a1 + 8));
    *(_QWORD *)(v11 + 16) = result;
  }
  return result;
}
