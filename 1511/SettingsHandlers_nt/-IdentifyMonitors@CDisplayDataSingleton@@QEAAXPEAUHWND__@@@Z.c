/*
 * XREFs of ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800C2C0C
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3340 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180078EA0 (TemplateEventDescriptor.c)
 *     ??$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@12@$$QEAPEAVCDisplayData@@AEAH@Z @ 0x1800BA074 (--$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C56FC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z @ 0x1800DB7E0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z.c)
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800DBAAC (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::IdentifyMonitors(CDisplayDataSingleton *this, HWND a2)
{
  int v2; // r15d
  int v3; // r14d
  SystemSettings::DataModel::CMonitorElement *v4; // rsi
  SystemSettings::DataModel::CMonitorElement *v5; // rbx
  __int64 v6; // rcx
  __int64 *v7; // rdx
  HWND v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  SystemSettings::DataModel::CMonitorElement *v10; // [rsp+28h] [rbp-38h] BYREF
  SystemSettings::DataModel::CMonitorElement *v11[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v12[8]; // [rsp+40h] [rbp-20h] BYREF

  v11[1] = (SystemSettings::DataModel::CMonitorElement *)-2LL;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(&qword_1803A1BF0);
  v2 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_1803A1BC8 + 72LL))(qword_1803A1BC8);
  v3 = 0;
  LODWORD(v9) = 0;
  if ( v2 > 0 )
  {
    while ( 1 )
    {
      v10 = qword_1803A1BC8;
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMonitorElement,CDisplayData *,int &>(
        v11,
        (__int64 *)&v10,
        (int *)&v9);
      v4 = v11[0];
      v5 = v11[0];
      v10 = v11[0];
      if ( v11[0] )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
      v6 = qword_1803A1BF8;
      if ( qword_1803A1BF8 != qword_1803A1C08 )
        goto LABEL_9;
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &qword_1803A1BF0,
                  qword_1803A1BF8 + 1) >= 0 )
        break;
LABEL_12:
      if ( v5 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( SystemSettings::DataModel::_GetDisplayNumberText(
             *((SystemSettings::DataModel **)v4 + 3),
             (struct IDisplayData *)*((unsigned int *)v4 + 8),
             (int)v12,
             (unsigned __int16 *)6,
             v9) >= 0 )
        SystemSettings::DataModel::CMonitorElement::_FlashText(v4, v8, v12);
      v11[0] = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v4 + 16LL))(v4);
      LODWORD(v9) = ++v3;
      if ( v3 >= v2 )
        goto LABEL_17;
    }
    v6 = qword_1803A1BF8;
LABEL_9:
    qword_1803A1BF8 = v6 + 1;
    v7 = (__int64 *)(qword_1803A1BF0 - 8 + 8 * (v6 + 1));
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != (__int64 *)&v10 )
      {
        *v7 = (__int64)v4;
        v5 = 0LL;
      }
    }
    goto LABEL_12;
  }
LABEL_17:
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Stop);
}
