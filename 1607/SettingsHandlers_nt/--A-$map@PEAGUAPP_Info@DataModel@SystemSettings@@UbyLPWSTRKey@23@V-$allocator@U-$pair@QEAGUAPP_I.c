/*
 * XREFs of ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x180089B9C
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??$insert@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x180088FBC (--$insert@U-$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_t_ea_180088FBC.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x1800902F8 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

_QWORD *__fastcall std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
        __int64 *a1,
        unsigned __int16 **a2)
{
  _QWORD *v4; // rbx
  unsigned __int16 *v5; // rax
  int v6; // edx
  int v7; // ecx
  __int128 v9; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-29h]
  __int64 v11; // [rsp+50h] [rbp-11h]
  __int128 v12; // [rsp+58h] [rbp-9h]
  unsigned __int16 *v13; // [rsp+68h] [rbp+7h] BYREF
  __int128 v14; // [rsp+70h] [rbp+Fh]
  __int128 v15; // [rsp+80h] [rbp+1Fh]
  __int128 v16; // [rsp+90h] [rbp+2Fh]
  __int128 v17; // [rsp+A0h] [rbp+3Fh]
  _QWORD *v18; // [rsp+C8h] [rbp+67h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v18,
    a2);
  v4 = v18;
  if ( v18 == (_QWORD *)*a1 )
    goto LABEL_6;
  v5 = *a2;
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + v18[4] - (_QWORD)*a2);
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( v7 < 0 )
  {
LABEL_6:
    memset_0(&v9, 0, 0x40uLL);
    v13 = *a2;
    *(_OWORD *)&v10[8] = 0LL;
    v11 = 0LL;
    v15 = *(_OWORD *)v10;
    v14 = v9;
    v17 = v12;
    v16 = 0uLL;
    v4 = (_QWORD *)*std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::APP_Info>>(
                      a1,
                      &v18,
                      v4,
                      (__int64)&v13);
  }
  return v4 + 5;
}
