/*
 * XREFs of ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x1800FCA68 (-_IsConfigurableIME@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800FD0B8 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013BB74 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  unsigned int Instance_LanguageIMESettingsDB; // esi
  const WCHAR *StringRawBuffer; // rax
  char v8; // bl
  const WCHAR *v9; // rbp
  const WCHAR *v10; // rcx
  bool v12; // zf
  char v13; // cl
  struct IInspectable **v14; // r8
  wchar_t *v15; // rcx
  SystemSettings::DataModel::CLangugeInputMethodSetting *v16; // rcx
  __int64 *v17; // rbx
  __int64 v18; // rax
  _OWORD *v19; // rcx
  _OWORD *v20; // rdi
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  int v28; // eax
  _BYTE v30[1952]; // [rsp+30h] [rbp-7B8h] BYREF

  WindowsGetStringRawBuffer(string, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDB = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v8 = 1;
  v9 = StringRawBuffer;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Name", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 624);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"TileText", -1, 1) == 2 )
  {
    v10 = (const WCHAR *)((char *)this + 248);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsInstallable", -1, 1) == 2 )
  {
    if ( !*((_BYTE *)this + 1657) )
    {
      if ( *((_DWORD *)this + 412) != 1 )
        goto LABEL_30;
      goto LABEL_9;
    }
    goto LABEL_29;
  }
  if ( CompareStringOrdinal(v9, -1, L"IsRemovable", -1, 1) == 2 )
  {
    if ( !*((_DWORD *)this + 61) )
      SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(this, 0);
    v13 = *((_DWORD *)this + 61) == 1;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"ActionDescription", -1, 1) == 2 )
  {
    v15 = L"SystemSettings_Language_RemoveInputMethod_ActionDescription";
    if ( !*((_BYTE *)this + 1657) )
      v15 = L"SystemSettings_Language_AddInputMethod_ActionDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsImmersiveIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 412) == 1 )
    {
LABEL_9:
      v12 = *((_BYTE *)this + 1653) == 0;
      goto LABEL_28;
    }
LABEL_29:
    v8 = 0;
    goto LABEL_30;
  }
  if ( CompareStringOrdinal(v9, -1, L"IMEOptionsDescription", -1, 1) == 2 )
  {
    v15 = L"SystemSettings_Language_IMEOptionsDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, a3, v14);
  }
  if ( CompareStringOrdinal(v9, -1, L"IsConfigurableIME", -1, 1) == 2 )
  {
    if ( *((_DWORD *)this + 412) != 1 || !*((_BYTE *)this + 1653) )
      goto LABEL_29;
    v12 = !SystemSettings::DataModel::CLangugeInputMethodSetting::_IsConfigurableIME(
             v16,
             (const unsigned __int16 *)this + 568);
LABEL_28:
    if ( v12 )
      goto LABEL_29;
LABEL_30:
    v13 = v8;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( CompareStringOrdinal(v9, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 && !*((_BYTE *)this + 240) )
  {
    v17 = (__int64 *)((char *)this + 2192);
    if ( *((_QWORD *)this + 274) )
      goto LABEL_39;
    v18 = 15LL;
    v19 = v30;
    v20 = (_OWORD *)((char *)this + 248);
    do
    {
      v21 = v20[1];
      *v19 = *v20;
      v22 = v20[2];
      v19[1] = v21;
      v23 = v20[3];
      v19[2] = v22;
      v24 = v20[4];
      v19[3] = v23;
      v25 = v20[5];
      v19[4] = v24;
      v26 = v20[6];
      v19[5] = v25;
      v27 = v20[7];
      v20 += 8;
      v19[6] = v26;
      v19 += 8;
      *(v19 - 1) = v27;
      --v18;
    }
    while ( v18 );
    v28 = *((_DWORD *)v20 + 4);
    *v19 = *v20;
    *((_DWORD *)v19 + 4) = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    Instance_LanguageIMESettingsDB = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(v30, v17);
    if ( *v17 )
    {
LABEL_39:
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
      Instance_LanguageIMESettingsDB = 0;
      *a3 = (struct IInspectable *)*v17;
    }
  }
  return Instance_LanguageIMESettingsDB;
}
