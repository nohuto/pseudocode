/*
 * XREFs of ?GetProperty@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015D440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int ResourceStringValue; // edi
  struct IInspectable **v12; // r8
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // r8
  struct IInspectable **v15; // r8
  struct IInspectable **v16; // r8
  struct IInspectable **v17; // r8
  unsigned int Boolean; // eax
  const unsigned __int16 *v19; // r8
  char v20; // cl
  unsigned int v21; // edx
  __int64 v22; // r14
  __int64 v24; // [rsp+28h] [rbp-40h]
  DWORD v25; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB3u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  ResourceStringValue = -2147467259;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsDescription",
                            a3,
                            v12);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180396690, (const unsigned __int16 *)v12) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmationDescription",
                            a3,
                            v13);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803965C8, (const unsigned __int16 *)v13) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsConfirmationResetDescription",
                            a3,
                            v14);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D480, (const unsigned __int16 *)v14) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsIsActionInErrorStateDescription",
                            a3,
                            v15);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D4B0, (const unsigned __int16 *)v15) )
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_ResetSuggestionsErrorDescription",
                            a3,
                            v16);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180344F78, (const unsigned __int16 *)v16) )
  {
    Boolean = SystemSettings::DataModel::GetResourceStringValue(
                (const WCHAR *)L"SystemSettings_Language_CHSPinyinIME_DeleteHistoryDescription",
                a3,
                v17);
LABEL_28:
    ResourceStringValue = Boolean;
    goto LABEL_29;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803443A0, (const unsigned __int16 *)v17) )
  {
    v20 = *((_BYTE *)this + 248);
LABEL_27:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v20, a3);
    goto LABEL_28;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F220, v19) )
  {
    v20 = *((_BYTE *)this + 249);
    goto LABEL_27;
  }
LABEL_29:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v24) = ResourceStringValue;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB4u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v22],
      this,
      v24,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return ResourceStringValue;
}
