/*
 * XREFs of ?GetProperty@CCHSPinyinIME_EUDPBuildIn@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015E0B0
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
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn::GetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildIn *this,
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
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+28h] [rbp-40h]
  DWORD v19; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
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
      0xC5u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v11 = -2147467259;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039EC78, v7) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInNavigationButtonDescription";
LABEL_13:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v13, a3, v12);
LABEL_20:
    v11 = ResourceStringValue;
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039ED48, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInTitleTextBlockDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039EEC0, (const unsigned __int16 *)v12) )
  {
    v13 = L"SystemSettings_Language_CHSPinyinIME_EUDPBuildInPageTitleDescription";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039EA78, (const unsigned __int16 *)v12) )
  {
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                            *(_BYTE *)(*((_QWORD *)this + 31) + 104LL),
                            a3);
    goto LABEL_20;
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xC6u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v16],
      this,
      v18,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v11;
}
