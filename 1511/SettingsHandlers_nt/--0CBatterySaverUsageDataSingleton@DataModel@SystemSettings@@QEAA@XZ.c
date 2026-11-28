/*
 * XREFs of ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180006AF0
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__ @ 0x1800015B0 (SystemSettings--DataModel--_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@XZ @ 0x180006D30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGPEAUIPackage@StateRepository@Int.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180007020 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=19
void *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 **Value; // rdi
  DWORD v2; // ebx
  char v3; // si
  unsigned int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // edx
  __int64 v8; // r14
  __int64 *TlsValue; // [rsp+90h] [rbp+8h] BYREF
  DWORD v10; // [rsp+98h] [rbp+10h]
  void *v11; // [rsp+A0h] [rbp+18h]
  __int64 **v12; // [rsp+A8h] [rbp+20h]

  TlsValue = (__int64 *)this;
  v11 = &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A1068 = 0;
  qword_1803A1070 = 0LL;
  word_1803A1088 = 0;
  byte_1803A108A = 0;
  InitializeCriticalSectionEx(&stru_1803A1090, 0, 0);
  dword_1803A10B8 = 0;
  InitializeCriticalSectionEx(&stru_1803A10C0, 0, 0);
  qword_1803A10E8 = 0LL;
  byte_1803A10F0 = 0;
  qword_1803A10F8 = 0LL;
  dword_1803A1100 = -2147418113;
  qword_1803A1080 = (__int64)&qword_1803A1078;
  qword_1803A1078 = (__int64)&qword_1803A1078;
  SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton = &SystemSettings::DataModel::CBatterySaverUsageDataSingleton::`vftable';
  TlsValue = &qword_1803A1110;
  qword_1803A1110 = 0LL;
  qword_1803A1118 = 0LL;
  qword_1803A1110 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  TlsValue = &qword_1803A1120;
  qword_1803A1120 = 0LL;
  qword_1803A1128 = 0LL;
  qword_1803A1120 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  TlsValue = &qword_1803A1130;
  qword_1803A1130 = 0LL;
  qword_1803A1138 = 0LL;
  qword_1803A1130 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Buyheadnode();
  dword_1803A1170 = 1;
  dword_1803A1174 = 1440;
  qword_1803A1178 = 0LL;
  Value = (__int64 **)TlsGetValue(__g_tracingTlsSlot);
  v2 = -1;
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v2 = __g_tracingTlsSlot;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      17,
      (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
      (unsigned int)&asc_180291010[v6],
      (char)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  EnterCriticalSection(&stru_1803A1090);
  v3 = dword_1803A1100;
  if ( dword_1803A1100 < 0 )
    HIBYTE(word_1803A1088) = 1;
  LeaveCriticalSection(&stru_1803A1090);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18,
      (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
      (unsigned int)&asc_180291010[v8],
      (char)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
      v3);
  }
  if ( Value )
    --*(_DWORD *)Value;
  if ( v2 != -1 && TlsGetValue(v2) )
    TlsSetValue(v2, 0LL);
  return &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton;
}
