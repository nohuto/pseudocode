/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18009817C
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800968CC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@@Z @ 0x1800A07F8 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@State.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x1800A0948 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6FEC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
        __int64 **a1,
        __int64 **a2,
        unsigned __int16 **a3)
{
  __int64 *v3; // r10
  __int64 *v6; // rcx
  __int64 *v7; // rax
  char *v8; // rdx
  signed __int64 v9; // r9
  int v10; // r11d
  int v11; // r8d
  unsigned __int16 *v12; // rax
  int v13; // r8d
  int v14; // edx
  __int64 **result; // rax

  v3 = *a1;
  v6 = v3;
  v7 = (__int64 *)v3[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = (char *)v7[4];
    v9 = (char *)*a3 - v8;
    do
    {
      v10 = *(unsigned __int16 *)&v8[v9];
      v11 = *(unsigned __int16 *)v8 - v10;
      if ( v11 )
        break;
      v8 += 2;
    }
    while ( v10 );
    if ( v11 >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 )
    goto LABEL_14;
  v12 = *a3;
  do
  {
    v13 = *(unsigned __int16 *)((char *)v12 + v6[4] - (_QWORD)*a3);
    v14 = *v12 - v13;
    if ( v14 )
      break;
    ++v12;
  }
  while ( v13 );
  if ( v14 < 0 )
LABEL_14:
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
