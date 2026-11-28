/*
 * XREFs of ?GetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F660
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::GetProperty(
        SystemSettings::DataModel::CJapaneseIME_UserWord *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // edi
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rcx
  unsigned int String; // eax
  const unsigned __int16 *v15; // r8
  unsigned __int16 *v16; // r8
  const wchar_t *v17; // rcx
  const unsigned __int16 *v18; // r8
  char v19; // cl
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  unsigned int v24; // edx
  __int64 v25; // r15
  __int64 v27; // [rsp+28h] [rbp-40h]
  DWORD v28; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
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
      0x57u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v11 = -2147467259;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C408, v7) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 32);
LABEL_13:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
LABEL_36:
    v11 = String;
    goto LABEL_37;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C4B8, v12) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 35);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C428, v15) )
    goto LABEL_17;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C3E0, v16) )
    goto LABEL_34;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180344F78, v16) )
  {
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordDescription";
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803443A0, v16) )
  {
    v19 = *((_BYTE *)this + 400);
LABEL_23:
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v19, a3);
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180344A18, v18) )
  {
    v19 = *((_BYTE *)this + 401);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038F220, v20) )
  {
    v19 = *((_BYTE *)this + 402);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D480, v21) )
  {
    v19 = *((_BYTE *)this + 403);
    goto LABEL_23;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038D4B0, v22) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 38);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C498, v23) )
  {
LABEL_17:
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordDisplayStringLabel";
LABEL_35:
    String = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v17, a3, (struct IInspectable **)v16);
    goto LABEL_36;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039C470, v16) )
  {
LABEL_34:
    v17 = L"SystemSettings_Language_JapaneseIME_UserWordReadingStringLabel";
    goto LABEL_35;
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * *Value;
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    LODWORD(v27) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x58u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v25],
      this,
      v27,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return v11;
}
