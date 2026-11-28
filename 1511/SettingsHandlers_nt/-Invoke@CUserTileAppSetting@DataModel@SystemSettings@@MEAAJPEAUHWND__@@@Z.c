/*
 * XREFs of ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801CAC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801CBB50 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 *     ?GetContractExtensionId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024F1D4 (-GetContractExtensionId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::Invoke(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HWND a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int ContractExtensionId; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  int *v15; // [rsp+40h] [rbp-10h]
  DWORD v16; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING v18; // [rsp+A8h] [rbp+58h] BYREF

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
        &asc_180327740[479LL - v5],
        this);
  }
  v18 = 0LL;
  ContractExtensionId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 24) + 56LL))(
                          *((_QWORD *)this + 24),
                          &v18);
  if ( ContractExtensionId >= 0 )
  {
    string = 0LL;
    ContractExtensionId = SystemSettings::StorageSenseHandlers::CAppTileData::GetContractExtensionId(
                            *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 24),
                            &string);
    if ( ContractExtensionId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v18, 0LL);
      ContractExtensionId = SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(v8, StringRawBuffer, a2);
    }
    Windows::Internal::String::~String(&string);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = ContractExtensionId;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_6b1bb583daa21d9e5fe2671c2e8b69cc_Traceguids,
      &asc_180327740[v10],
      this,
      v12);
  }
  Windows::Internal::String::~String(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)ContractExtensionId;
}
