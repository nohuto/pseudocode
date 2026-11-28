/*
 * XREFs of ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     std::sort_std::_Vector_iterator_std::_Vector_val_std::_Simple_types__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData______SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___ @ 0x18009EF64 (std--sort_std--_Vector_iterator_std--_Vector_val_std--_Simple_types__SystemSettings--DataModel--.c)
 *     SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_ @ 0x18009EFDC (SystemSettings--DataModel--Utility--PriorityBasedComparison__SystemSettings--DataModel--CBattery.c)
 *     ??0?$PriorityChecker@W4AppType@DataModel@SystemSettings@@@Utility@DataModel@SystemSettings@@QEAA@AEBV?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18009F034 (--0-$PriorityChecker@W4AppType@DataModel@SystemSettings@@@Utility@DataModel@SystemSettings@@QEAA.c)
 *     ??0?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009F084 (--0-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18009F6CC (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z @ 0x18009FBB8 (-ComputeAppUsagePercentage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXN@Z.c)
 *     ?GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAGPEAW4AppType@23@@Z @ 0x18009FF08 (-GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAG.c)
 *     std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::push_back @ 0x1800A2E10 (std--vector__SystemSettings--DataModel--CBatterySaverUsageDataSingleton--QueryEnerg_ea_1800A2E10.c)
 *     ?push_back@?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAX$$QEAW4AppType@DataModel@SystemSettings@@@Z @ 0x1800A2E90 (-push_back@-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2,
        int a3)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rdx
  _FILETIME v7; // rbx
  _FILETIME v8; // rcx
  _QWORD *v9; // r14
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  int AppId; // eax
  __int64 v16; // r11
  unsigned int v17; // esi
  char *v18; // rcx
  char v19; // r10
  int v20; // r11d
  __int64 *v21; // r9
  __int64 v22; // r8
  __int16 j; // dx
  __int64 v24; // rax
  __int64 v25; // rax
  char *v27; // rsi
  char *i; // rbx
  double v29; // xmm3_8
  double v30; // xmm1_8
  unsigned __int16 **v31; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME FileTime; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v34; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h]
  __int128 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+98h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-58h]
  __int64 v43; // [rsp+B8h] [rbp-50h]
  _QWORD v44[3]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v45[4]; // [rsp+D8h] [rbp-30h] BYREF
  _SYSTEMTIME UniversalTime; // [rsp+F8h] [rbp-10h] BYREF
  _SYSTEMTIME v47; // [rsp+108h] [rbp+0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+118h] [rbp+10h] BYREF
  _SYSTEMTIME LocalTime; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v43 = -2LL;
  v4 = a2;
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  *(_QWORD *)&v47.wYear = 0LL;
  *(_QWORD *)&v47.wHour = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 600000000 * v4;
  v7 = (_FILETIME)-1LL;
  if ( *(_QWORD *)&SystemTimeAsFileTime < v6 )
    v8 = (_FILETIME)-1LL;
  else
    v8 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - v6);
  SystemTimeAsFileTime = v8;
  FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime);
  GetSystemTimeAsFileTime(&FileTime);
  if ( *(_QWORD *)&FileTime + 600000000LL >= *(unsigned __int64 *)&FileTime )
    v7 = (_FILETIME)(*(_QWORD *)&FileTime + 600000000LL);
  FileTime = v7;
  FileTimeToSystemTime(&FileTime, &v47);
  *(_QWORD *)&LocalTime.wYear = 0LL;
  *(_QWORD *)&LocalTime.wHour = 0LL;
  *(_QWORD *)&UniversalTime.wYear = 0LL;
  *(_QWORD *)&UniversalTime.wHour = 0LL;
  GetSystemTime(&UniversalTime);
  SystemTimeToTzSpecificLocalTime(0LL, &UniversalTime, &LocalTime);
  v9 = (_QWORD *)((char *)this + 208);
  v10 = SruQueryStats(7LL, &SystemTime, &v47, 1LL, (char *)this + 208);
  if ( !*((_QWORD *)this + 26) || v10 )
    goto LABEL_37;
  v11 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v12 = 0;
  v13 = *v9;
  v14 = 2LL;
  if ( !*(_DWORD *)*v9 )
  {
LABEL_28:
    v41 = 0LL;
    v42 = 0LL;
    LODWORD(v31) = v14;
    std::vector<enum SystemSettings::DataModel::AppType>::push_back(&v41, &v31);
    LODWORD(v31) = 0;
    std::vector<enum SystemSettings::DataModel::AppType>::push_back(&v41, &v31);
    LODWORD(v31) = 1;
    std::vector<enum SystemSettings::DataModel::AppType>::push_back(&v41, &v31);
    SystemSettings::DataModel::Utility::PriorityChecker<enum SystemSettings::DataModel::AppType>::PriorityChecker<enum SystemSettings::DataModel::AppType>(v44);
    v34 = (unsigned __int16 *)&v35;
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(&v35, v44);
    SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType_(
      (__int64)v45,
      (__int64)&v35,
      (__int64)lambda_8076ddbdc2a25752affda2a3051d2093_::_lambda_invoker_cdecl_);
    v34 = (unsigned __int16 *)&v35;
    v31 = &v35;
    std::vector<enum SystemSettings::DataModel::AppType>::vector<enum SystemSettings::DataModel::AppType>(&v35, v45);
    v38 = v45[3];
    v27 = (char *)v39;
    std::sort_std::_Vector_iterator_std::_Vector_val_std::_Simple_types__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData______SystemSettings::DataModel::Utility::PriorityBasedComparison__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_enum_SystemSettings::DataModel::AppType___(
      (char *)v39,
      *((char **)&v39 + 1),
      (__int64)&v35);
    for ( i = v27 + 16; i - 16 != *((char **)&v39 + 1); i += 32 )
    {
      v29 = (double)(int)*(_QWORD *)i;
      if ( *(__int64 *)i < 0 )
        v29 = v29 + 1.844674407370955e19;
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps(
        (__int64)this,
        *((unsigned __int16 **)i - 2),
        *((_DWORD *)i - 2),
        v29,
        0,
        a3,
        0,
        *((_DWORD *)i + 2));
    }
    v30 = (double)(int)v11;
    if ( v11 < 0 )
      v30 = v30 + 1.844674407370955e19;
    SystemSettings::DataModel::CBatterySaverUsageDataSingleton::ComputeAppUsagePercentage(this, v30);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v45);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v44);
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)&v41);
    if ( v27 )
    {
      operator delete(v27);
      v39 = 0LL;
      v40 = 0LL;
    }
LABEL_37:
    SruFreeRecordSet(*v9);
    return 0LL;
  }
  while ( 1 )
  {
    AppId = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppId(
              (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)v14,
              (const struct _SRU_APPID *)(*(_QWORD *)(v13 + 8) + ((unsigned __int64)v12 << 6) + 16),
              &v34,
              (enum SystemSettings::DataModel::AppType *)&v31);
    v17 = AppId;
    if ( AppId < 0 )
      break;
    v18 = *(char **)(*(_QWORD *)(v16 + 56) + 16LL);
    v19 = *v18;
    v20 = *((unsigned __int16 *)v18 + 4);
    v21 = (__int64 *)(v18 + 16);
    v14 = 0LL;
    v22 = 0LL;
    if ( (v19 & 1) != 0 )
    {
      for ( j = 2; (unsigned __int16)j <= 9u; ++j )
      {
        if ( _bittest(&v20, (unsigned __int8)j) )
          v24 = *v21++;
        else
          v24 = 0LL;
        v11 += v24;
        v14 += v24;
        v25 = v22 + v24;
        if ( j != 5 )
          v25 = v22;
        v22 = v25;
      }
      v37 = v14;
      v35 = v34;
      LODWORD(v36) = (_DWORD)v31;
      LODWORD(v38) = (v19 & 2) != 0 && v25;
      std::vector__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData_std::allocator__SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryEnergyData_::_5_::EnergyAppData___::push_back(
        &v39,
        &v35,
        v25,
        v21);
    }
    ++v12;
    v13 = *v9;
    if ( v12 >= *(_DWORD *)*v9 )
    {
      LODWORD(v14) = 2;
      goto LABEL_28;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x1F1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverusagedatasingleton.cpp",
    (const char *)(unsigned int)AppId);
  if ( (_QWORD)v39 )
  {
    operator delete((void *)v39);
    v39 = 0LL;
    v40 = 0LL;
  }
  return v17;
}
