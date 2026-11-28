/*
 * XREFs of ?Invoke@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180074B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180075BE0 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::Invoke(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        HWND a2)
{
  int *Value; // rsi
  unsigned int v4; // ecx
  unsigned int v5; // ebp
  BOOL IsStringEmpty; // eax
  UINT32 StringLen; // eax
  PCWSTR StringRawBuffer; // rax
  WCHAR v9; // cx
  __int64 v10; // rdx
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x83u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x83u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        this);
  }
  v5 = 0;
  if ( !*((_BYTE *)this + 224)
    || (IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 29)), byte_1803A14E4 = 1, !IsStringEmpty) )
  {
    byte_1803A14E4 = 0;
  }
  if ( !*((_BYTE *)this + 225)
    || (StringLen = WindowsGetStringLen(*((HSTRING *)this + 30)), BYTE6(qword_1803A14DC) = 1, StringLen >= 8) )
  {
    BYTE6(qword_1803A14DC) = 0;
  }
  if ( *((_BYTE *)this + 225)
    && (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL), (v9 = *StringRawBuffer) != 0) )
  {
    v10 = 0LL;
    while ( (unsigned __int16)(v9 - 32) <= 0x5Eu )
    {
      v9 = StringRawBuffer[++v10];
      if ( !v9 )
        goto LABEL_23;
    }
    HIBYTE(qword_1803A14DC) = 1;
  }
  else
  {
LABEL_23:
    HIBYTE(qword_1803A14DC) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FAA20);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FA9E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FAA88);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802FAA58);
  if ( byte_1803A14BA
    && (*((_BYTE *)this + 224) || *((_BYTE *)this + 225))
    && !HIWORD(qword_1803A14DC)
    && !byte_1803A14E4 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CInternetSharingSetup *, SystemSettings::DataModel::CInternetSharingSetup *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  else if ( *((_BYTE *)this + 224) || *((_BYTE *)this + 225) )
  {
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      1LL);
    v5 = -2147467259;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v5;
}
