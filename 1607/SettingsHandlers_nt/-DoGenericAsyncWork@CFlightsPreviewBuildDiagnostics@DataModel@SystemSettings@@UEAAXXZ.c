/*
 * XREFs of ?DoGenericAsyncWork@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E0A50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnostics::DoGenericAsyncWork(RTL_SRWLOCK *this)
{
  LPVOID v2; // rbx
  void *v3; // rsi
  void *v4; // rbx
  void *v5; // [rsp+30h] [rbp-10h] BYREF
  int v6; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  __int64 v8; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoGetClassObject(&CLSID_FlightSettingsAPIBroker, 4u, 0LL, &GUID_00000001_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v2 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
           v2,
           0LL,
           &GUID_4d7498f1_5096_45e6_9b1c_56037baf6f1e,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, void **, int *))(*(_QWORD *)v8 + 24LL))(v8, &v5, &v6);
      v3 = (void *)v6;
      v4 = v5;
      CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[34]);
      this[34].Ptr = v4;
      this[35].Ptr = v3;
      this[37].Ptr = v3;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
