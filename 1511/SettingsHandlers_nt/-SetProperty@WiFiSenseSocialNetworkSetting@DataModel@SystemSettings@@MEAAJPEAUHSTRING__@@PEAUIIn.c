/*
 * XREFs of ?SetProperty@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180096AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800872E0 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     WPP_SF_sqSq @ 0x18009E90C (WPP_SF_sqSq.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::WiFiSenseSocialNetworkSetting::SetProperty(
        SystemSettings::DataModel::WiFiSenseSocialNetworkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // r14
  PCWSTR StringRawBuffer; // rax
  int v8; // ebx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r15
  __int64 v14; // [rsp+28h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  struct IInspectable *v16; // [rsp+48h] [rbp-28h] BYREF
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  int *v19; // [rsp+60h] [rbp-10h]
  char v20; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v21; // [rsp+B8h] [rbp+48h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqSq(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)StringRawBuffer, (char)a3);
  }
  v16 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v15 = 0LL;
  v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, &v15);
  if ( v8 >= 0 )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEBE8, v9) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF0B0, v10) )
      {
        v8 = -2147024809;
        goto LABEL_15;
      }
      goto LABEL_13;
    }
    v20 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 144LL))(v15, &v20);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 28) + 72LL))(*((_QWORD *)this + 28), v20 != 0);
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FEC58);
    }
  }
LABEL_15:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x109u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v12],
      this,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v8;
}
