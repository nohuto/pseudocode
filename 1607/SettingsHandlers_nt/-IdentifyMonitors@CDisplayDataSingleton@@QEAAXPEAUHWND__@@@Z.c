/*
 * XREFs of ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BF488
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFAC0 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@12@$$QEAPEAVCDisplayData@@AEAH@Z @ 0x1800B83D0 (--$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C223C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     TemplateEventDescriptor @ 0x1800C8A8C (TemplateEventDescriptor.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z @ 0x1800E13C0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z.c)
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_KPEAH@Z @ 0x1800E1700 (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::IdentifyMonitors(CDisplayDataSingleton *this, HWND a2)
{
  int v2; // r14d
  int v3; // esi
  SystemSettings::DataModel::CMonitorElement *v4; // rdi
  SystemSettings::DataModel::CMonitorElement *v5; // rbx
  __int64 v6; // rcx
  int *v7; // rdx
  HWND v8; // rdx
  int *v9; // [rsp+28h] [rbp-48h]
  int v10; // [rsp+30h] [rbp-40h] BYREF
  int v11[3]; // [rsp+34h] [rbp-3Ch] BYREF
  SystemSettings::DataModel::CMonitorElement *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 v13[8]; // [rsp+50h] [rbp-20h] BYREF

  v12[1] = (SystemSettings::DataModel::CMonitorElement *)-2LL;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(&qword_18044DA98);
  v2 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_18044DA78 + 72LL))(qword_18044DA78);
  v3 = 0;
  v10 = 0;
  if ( v2 > 0 )
  {
    while ( 1 )
    {
      *(_QWORD *)&v11[1] = qword_18044DA78;
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMonitorElement,CDisplayData *,int &>(
        v12,
        (__int64 *)&v11[1],
        &v10);
      v4 = v12[0];
      v5 = v12[0];
      *(SystemSettings::DataModel::CMonitorElement **)&v11[1] = v12[0];
      if ( v12[0] )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
      v6 = qword_18044DAA0;
      if ( qword_18044DAA0 != qword_18044DAB0 )
        goto LABEL_9;
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &qword_18044DA98,
                  qword_18044DAA0 + 1) >= 0 )
        break;
LABEL_12:
      if ( v5 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( SystemSettings::DataModel::_GetDisplayNumberText(
             *((SystemSettings::DataModel **)v4 + 3),
             (struct IDisplayData *)*((unsigned int *)v4 + 8),
             (int)v13,
             (unsigned __int16 *)6,
             (unsigned __int64)v11,
             v9) >= 0 )
        SystemSettings::DataModel::CMonitorElement::_FlashText(v4, v8, v13, v11[0]);
      v12[0] = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v4 + 16LL))(v4);
      v10 = ++v3;
      if ( v3 >= v2 )
        goto LABEL_17;
    }
    v6 = qword_18044DAA0;
LABEL_9:
    qword_18044DAA0 = v6 + 1;
    v7 = (int *)(qword_18044DA98 - 8 + 8 * (v6 + 1));
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != &v11[1] )
      {
        *(_QWORD *)v7 = v4;
        v5 = 0LL;
      }
    }
    goto LABEL_12;
  }
LABEL_17:
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Stop);
}
