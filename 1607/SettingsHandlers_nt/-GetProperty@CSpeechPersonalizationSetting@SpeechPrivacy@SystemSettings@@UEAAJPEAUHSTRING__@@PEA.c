/*
 * XREFs of ?GetProperty@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F3000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@IEAAJQEBGPEAPEAUIInspectable@@@Z @ 0x1800F3238 (-GetResourceStringForCurrentStateInternal@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSett.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetProperty(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rdi
  unsigned int v9; // ecx
  __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *v12; // rcx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rdx
  struct IInspectable **v15; // r8
  int Boolean; // eax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  char v19; // cl
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  bool IsHstringEqual; // al
  unsigned int v24; // ebx
  unsigned int v25; // edx
  __int64 v26; // r15
  __int64 v28; // [rsp+28h] [rbp-30h]
  DWORD v29; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_79c87e5d11f030875e5c2ea63c3d73a3_Traceguids,
      &asc_1803969B0[v10],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
  {
    v14 = L"ActionDescription";
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180344F78, v13) )
  {
    v14 = (const unsigned __int16 *)&stru_180344F78;
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D480, v17) )
  {
    v19 = *((int *)this + 60) < 0;
LABEL_17:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v19, a3);
    goto LABEL_27;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F220, v18) )
  {
    v19 = 0;
    goto LABEL_17;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180396690, v20) )
  {
    v14 = L"Confirmation";
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803965C8, v21) )
    {
      IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D4B0, v22);
      v15 = a3;
      if ( !IsHstringEqual )
      {
        Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
        goto LABEL_27;
      }
      v14 = L"GenericError";
      goto LABEL_12;
    }
    v14 = (const unsigned __int16 *)&stru_1803965C8;
  }
LABEL_11:
  v15 = a3;
LABEL_12:
  Boolean = SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::GetResourceStringForCurrentStateInternal(
              v12,
              v14,
              v15);
LABEL_27:
  v24 = Boolean;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v25 = 5 * *p_TlsValue;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    LODWORD(v28) = Boolean;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_79c87e5d11f030875e5c2ea63c3d73a3_Traceguids,
      &asc_1803969B0[v26],
      this,
      v28);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return v24;
}
