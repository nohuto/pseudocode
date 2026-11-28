/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@0@Z @ 0x18008FBA0
 * Callers:
 *     ??1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001594C (--1CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180015BC0 (--1CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180086CF8 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAA@XZ @ 0x1800896D8 (--1-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F4E0 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@Z @ 0x180087140 (-erase@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$alloca.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18008F7A0 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::erase(
        __int64 **a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // rax
  __int64 i; // rcx
  __int64 *j; // rdx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h]
  __int64 *v12; // [rsp+48h] [rbp+20h]

  v12 = a4;
  v11 = a3;
  if ( a3 == **a1 && a4 == *a1 )
  {
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear(a1);
    *a2 = **a1;
  }
  else
  {
    while ( (__int64 *)a3 != a4 )
    {
      v6 = a3;
      if ( !*(_BYTE *)(a3 + 25) )
      {
        i = *(_QWORD *)(a3 + 16);
        if ( *(_BYTE *)(i + 25) )
        {
          for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && a3 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
          {
            a3 = i;
            v11 = i;
          }
        }
        else
        {
          for ( j = *(__int64 **)i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = (__int64)j;
        }
        v11 = i;
      }
      std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::erase(
        a1,
        &v10,
        v6);
      a4 = v12;
      a3 = v11;
    }
    *a2 = a3;
  }
  return a2;
}
