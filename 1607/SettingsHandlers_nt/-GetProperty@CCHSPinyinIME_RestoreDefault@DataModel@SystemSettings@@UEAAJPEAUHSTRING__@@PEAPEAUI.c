/*
 * XREFs of ?GetProperty@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EFD0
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
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // edi
  struct IInspectable **v12; // r8
  const wchar_t *v13; // rcx
  unsigned int ResourceStringValue; // eax
  const unsigned __int16 *v15; // r8
  char v16; // cl
  unsigned int v17; // edx
  __int64 v18; // r14
  __int64 v20; // [rsp+28h] [rbp-40h]
  DWORD v21; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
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
      0xBBu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v11 = -2147467259;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v7) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreActionDescription";
LABEL_13:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v13, a3, v12);
LABEL_29:
    v11 = ResourceStringValue;
    goto LABEL_30;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180396690, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreDefaultConfirmationDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803965C8, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreDefaultConfirmationResetDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D480, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreDefaultIsActionInErrorStateDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D4B0, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreDefaultErrorDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180344F78, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_RestoreDefaultDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803443A0, (const unsigned __int16 *)v12) )
  {
    v16 = *((_BYTE *)this + 248);
LABEL_28:
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
    goto LABEL_29;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F220, v15) )
  {
    v16 = *((_BYTE *)this + 249);
    goto LABEL_28;
  }
LABEL_30:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v20) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBCu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v18],
      this,
      v20,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v11;
}
