/*
 * XREFs of ??0CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ @ 0x180016434
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyManagerSingleton__ @ 0x180001A00 (SystemSettings--DataModel--_dynamic_initializer_for__g_CAppThrottlePolicyManagerSingleton__.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x18001384C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAGUAPP_Info@DataModel@SystemSettin.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAAEAVCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800A5B5C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCThrottleableAppInfo@CAp.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall SystemSettings::DataModel::CAppThrottlePolicyManager::CAppThrottlePolicyManager(
        SystemSettings::DataModel::CAppThrottlePolicyManager *this)
{
  int v1; // ebx
  int v2; // eax
  __int64 i; // rsi
  __int64 v5; // rbx
  void **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r14
  void **v9; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  _BYTE OutputBuffer[8]; // [rsp+38h] [rbp-39h] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-31h] BYREF
  __int64 v15; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v16; // [rsp+50h] [rbp-21h]
  __int64 v17; // [rsp+58h] [rbp-19h]
  __int64 *v18; // [rsp+60h] [rbp-11h]
  void *v19[4]; // [rsp+68h] [rbp-9h] BYREF
  void *v20[4]; // [rsp+88h] [rbp+17h] BYREF

  v17 = -2LL;
  v18 = &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
  SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton = 0LL;
  qword_180404840 = 0LL;
  SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton = (__int64)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode();
  InputBuffer = 30LL;
  byte_180404848 = 0;
  if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u) >= 0 )
    byte_180404848 = OutputBuffer[0] != 0;
  if ( (int)BamCreateSettingsClientLib() >= 0 )
  {
    v1 = 0;
    while ( 1 )
    {
      v2 = BamQueryKnownApplications(&v15);
      if ( v2 != -2147023659 )
        break;
      if ( ++v1 >= 3 )
        goto LABEL_9;
    }
    if ( v2 < 0 )
      return &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
LABEL_9:
    for ( i = 0LL; (unsigned int)i < v16; i = (unsigned int)(i + 1) )
    {
      v5 = v15;
      v6 = std::wstring::wstring(v19, *(void ***)(v15 + 24 * i));
      v8 = std::map<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo,SystemSettings::DataModel::CaseInsensitiveWStringCompare,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>>::operator[](
             v7,
             v6);
      std::wstring::_Tidy(v19, 1, 0LL);
      v9 = std::wstring::wstring(v20, *(void ***)(v5 + 24 * i));
      std::wstring::assign(v8, v9);
      std::wstring::_Tidy(v20, 1, 0LL);
      v10 = *(_DWORD *)(v5 + 24 * i + 8);
      if ( v10 && (v11 = v10 - 1) != 0 )
      {
        if ( v11 == 1 )
          v12 = 3;
        else
          v12 = 0;
      }
      else
      {
        v12 = 1;
      }
      *(_DWORD *)(v8 + 32) = v12;
    }
    BamFreeQueriedApplications(&v15);
  }
  return &SystemSettings::DataModel::g_CAppThrottlePolicyManagerSingleton;
}
