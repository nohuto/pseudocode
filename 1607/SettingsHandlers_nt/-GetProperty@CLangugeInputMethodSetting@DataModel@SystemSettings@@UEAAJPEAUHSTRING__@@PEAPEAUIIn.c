/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18010BC08 (-_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18010C9C0 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180159AE0 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int *Value; // rax
  int *p_TlsValue; // r14
  char v8; // di
  unsigned int v9; // ecx
  __int64 v10; // rsi
  PCWSTR StringRawBuffer; // rax
  unsigned int Instance_LanguageIMESettingsDB; // esi
  const WCHAR *v13; // rbp
  const WCHAR *v14; // rcx
  unsigned int ResourceStringValue; // eax
  bool v16; // zf
  char v17; // cl
  struct IInspectable **v18; // r8
  const wchar_t *v19; // rcx
  struct IInspectable **v20; // rdi
  _OWORD *v21; // rax
  __int64 v22; // rdx
  _OWORD *v23; // rcx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  int v33; // eax
  unsigned int v34; // edx
  __int64 v35; // r12
  __int64 v37; // [rsp+28h] [rbp-7D0h]
  _BYTE v38[1952]; // [rsp+30h] [rbp-7C8h] BYREF
  DWORD v39; // [rsp+810h] [rbp+18h] BYREF
  int TlsValue; // [rsp+818h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v39 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v8 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x90u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v10],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  Instance_LanguageIMESettingsDB = -2147024809;
  v13 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"Name", -1, 1) == 2 )
  {
    v14 = (const WCHAR *)((char *)this + 624);
LABEL_13:
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
LABEL_40:
    Instance_LanguageIMESettingsDB = ResourceStringValue;
    goto LABEL_48;
  }
  if ( CompareStringOrdinal(v13, -1, L"TileText", -1, 1) == 2 )
  {
    v14 = (const WCHAR *)((char *)this + 248);
    goto LABEL_13;
  }
  if ( CompareStringOrdinal(v13, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( !*((_BYTE *)this + 1657) )
    {
      if ( *((_DWORD *)this + 412) != 1 )
        goto LABEL_38;
      goto LABEL_17;
    }
    goto LABEL_37;
  }
  if ( CompareStringOrdinal(v13, -1, L"IsRemovable", -1, 1) == 2 )
  {
    if ( !*((_DWORD *)this + 61) )
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
    v17 = *((_DWORD *)this + 61) == 1;
    goto LABEL_39;
  }
  if ( CompareStringOrdinal(v13, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v19 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1657) )
      v19 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    goto LABEL_31;
  }
  if ( CompareStringOrdinal(v13, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 412) == 1 )
    {
LABEL_17:
      v16 = *((_BYTE *)this + 1653) == 0;
      goto LABEL_36;
    }
LABEL_37:
    v8 = 0;
    goto LABEL_38;
  }
  if ( CompareStringOrdinal(v13, -1, L"IMEOptionsDescription", -1, 1) == 2 )
  {
    v19 = L"SystemSettings_Language_IMEOptionsDescription";
LABEL_31:
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v19, a3, v18);
    goto LABEL_40;
  }
  if ( CompareStringOrdinal(v13, -1, L"IsConfigurableIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 412) != 1 || !*((_BYTE *)this + 1653) )
      goto LABEL_37;
    v16 = !SystemSettings::DataModel::CLangugeInputMethodSetting::_IsConfigurableIME(
             this,
             (const unsigned __int16 *)this + 568);
LABEL_36:
    if ( v16 )
      goto LABEL_37;
LABEL_38:
    v17 = v8;
LABEL_39:
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17, a3);
    goto LABEL_40;
  }
  if ( CompareStringOrdinal(v13, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 240) )
  {
    v20 = (struct IInspectable **)((char *)this + 2192);
    if ( *((_QWORD *)this + 274) )
      goto LABEL_47;
    v21 = (_OWORD *)((char *)this + 248);
    v22 = 15LL;
    v23 = v38;
    do
    {
      v24 = *v21;
      v25 = v21[1];
      v21 += 8;
      *v23 = v24;
      v26 = *(v21 - 6);
      v23[1] = v25;
      v27 = *(v21 - 5);
      v23[2] = v26;
      v28 = *(v21 - 4);
      v23[3] = v27;
      v29 = *(v21 - 3);
      v23[4] = v28;
      v30 = *(v21 - 2);
      v23[5] = v29;
      v31 = *(v21 - 1);
      v23[6] = v30;
      v23 += 8;
      *(v23 - 1) = v31;
      --v22;
    }
    while ( v22 );
    v32 = *v21;
    v33 = *((_DWORD *)v21 + 4);
    *v23 = v32;
    *((_DWORD *)v23 + 4) = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 274);
    Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(
                                       v38,
                                       (char *)this + 2192);
    if ( *v20 )
    {
LABEL_47:
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 2192);
      Instance_LanguageIMESettingsDB = 0;
      *a3 = *v20;
    }
  }
LABEL_48:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v34 = 5 * *p_TlsValue;
    if ( v34 > 0x1E1 )
      v35 = 0LL;
    else
      v35 = 479LL - v34;
    LODWORD(v37) = Instance_LanguageIMESettingsDB;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x91u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v35],
      this,
      v37);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return Instance_LanguageIMESettingsDB;
}
