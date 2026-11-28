/*
 * XREFs of ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??$?9UIInspectable@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIInspectable@@@01@$$T@Z @ 0x180019D30 (--$-9UIInspectable@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIInspectable@@@01@$$T@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18001FD14 (--$CopyTo@UIInspectable@@@-$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Micr.c)
 *     ??1?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800205B8 (--1-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAVCKeyboardLayoutSelection@DataModel@SystemSettings@@XZ @ 0x1800209A8 (--B-$ComPtrRef@V-$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Microsoft@@@De.c)
 *     ?CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180020F88 (-CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180021E34 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180023320 (-CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATA.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003CA10 (_alloca_probe.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180049F0C (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ??$?8UIInspectable@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIInspectable@@@01@$$T@Z @ 0x18004FD18 (--$-8UIInspectable@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIInspectable@@@01@$$T@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAV123@@Z @ 0x1800BA334 (-CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHOD.c)
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9A00 (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801FE870 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  char v7; // di
  int String; // ebx
  __int64 v9; // rdx
  struct IInspectable **v11; // r8
  wchar_t *v12; // rcx
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // r8
  int Instance; // eax
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *v18; // r14
  _OWORD *v19; // rbx
  _OWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 *v22; // rax
  _OWORD *v23; // rbx
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 *v26; // rax
  struct IInspectable *v27; // rax
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // rbx
  struct SystemSettings::DataModel::CKeyboardLayoutSelection **v33; // rax
  struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *v34; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v35[3]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v36[122]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[1024]; // [rsp+7F0h] [rbp+6F0h] BYREF
  WCHAR v38[1648]; // [rsp+BF0h] [rbp+AF0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1918h] [rbp+1818h]

  v35[1] = -2LL;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v7 = 1;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"KeyboardName", -1, 1) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)this + 320, a3);
    if ( String < 0 )
    {
      v9 = 167LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LanguageName", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"TileText", -1, 1) == 2 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)this + 132, a3);
      if ( String < 0 )
      {
        v9 = 177LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsInstallable", -1, 1) == 2 )
    {
      if ( *((_BYTE *)this + 1673) || *((_DWORD *)this + 416) == 1 && !*((_BYTE *)this + 1669) )
        v7 = 0;
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
      if ( String < 0 )
      {
        v9 = 182LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsRemovable", -1, 1) == 2 )
    {
      if ( !*((_DWORD *)this + 65) )
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::UpdateRemovableState(
          (const unsigned __int16 **)this,
          0);
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 65) == 1, a3);
      if ( String < 0 )
      {
        v9 = 190LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 1) == 2 )
    {
      v12 = L"SystemSettings_Keyboard_RemoveKeyboard_ActionDescription";
      if ( !*((_BYTE *)this + 1673) )
        v12 = L"SystemSettings_Keyboard_AddKeyboard_ActionDescription";
      String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v12, a3, v11);
      if ( String < 0 )
      {
        v9 = 204LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsImmersiveIME", -1, 1) == 2 )
    {
      if ( *((_DWORD *)this + 416) != 1 || !*((_BYTE *)this + 1669) )
        v7 = 0;
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
      if ( String < 0 )
      {
        v9 = 209LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"OptionsDescription", -1, 1) == 2 )
    {
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (SystemSettings::DataModel *)L"SystemSettings_Keyboard_OptionsDescription",
                 a3,
                 v13);
      if ( String < 0 )
      {
        v9 = 213LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"SetPrimaryDescription", -1, 1) == 2 )
    {
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (SystemSettings::DataModel *)L"SystemSettings_Keyboard_SetPrimaryDescription",
                 a3,
                 v14);
      if ( String < 0 )
      {
        v9 = 217LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AFF58, (const unsigned __int16 *)v14) )
    {
      v34 = 0LL;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v34);
      Instance = SystemSettings::DataModel::CKeyboardSetPrimarySetting::CreateInstance(
                   (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 264),
                   &v34);
      String = Instance;
      if ( Instance < 0 )
      {
        v16 = 222LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>((__int64)&v34);
        return (unsigned int)String;
      }
      Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v34 + 4))(
                   (char *)v34 + 32,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      String = Instance;
      if ( Instance < 0 )
      {
        v16 = 223LL;
        goto LABEL_46;
      }
    }
    else
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 1) == 2 )
      {
        if ( !*((_BYTE *)this + 256) )
        {
          v18 = (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 2216);
          if ( Microsoft::WRL::operator==<IInspectable>((_QWORD *)this + 277) )
          {
            if ( CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
                   -1,
                   1) == 2
              || CompareStringOrdinal(
                   (LPCWCH)this + 576,
                   -1,
                   L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
                   -1,
                   1) == 2 )
            {
              v23 = (_OWORD *)((char *)this + 264);
              v24 = v36;
              v25 = 15LL;
              do
              {
                *v24 = *v23;
                v24[1] = v23[1];
                v24[2] = v23[2];
                v24[3] = v23[3];
                v24[4] = v23[4];
                v24[5] = v23[5];
                v24[6] = v23[6];
                v24 += 8;
                *(v24 - 1) = v23[7];
                v23 += 8;
                --v25;
              }
              while ( v25 );
              *v24 = *v23;
              *((_DWORD *)v24 + 4) = *((_DWORD *)v23 + 4);
              v34 = v18;
              v26 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v34);
              String = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(v36, v26);
              if ( String < 0 )
              {
                v9 = 242LL;
                goto LABEL_4;
              }
            }
            else
            {
              v19 = (_OWORD *)((char *)this + 264);
              v20 = v36;
              v21 = 15LL;
              do
              {
                *v20 = *v19;
                v20[1] = v19[1];
                v20[2] = v19[2];
                v20[3] = v19[3];
                v20[4] = v19[4];
                v20[5] = v19[5];
                v20[6] = v19[6];
                v20 += 8;
                *(v20 - 1) = v19[7];
                v19 += 8;
                --v21;
              }
              while ( v21 );
              *v20 = *v19;
              *((_DWORD *)v20 + 4) = *((_DWORD *)v19 + 4);
              v34 = v18;
              v22 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v34);
              String = SystemSettings::DataModel::CKeyboardOptionSettingsDB::CreateInstance(v36, v22);
              if ( String < 0 )
              {
                v9 = 246LL;
                goto LABEL_4;
              }
            }
          }
          if ( Microsoft::WRL::operator!=<IInspectable>(v18) )
          {
            v27 = *(struct IInspectable **)v18;
            *(_QWORD *)v18 = 0LL;
            *a3 = v27;
          }
        }
        return 0LL;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0278, v17) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)this + 320, a3);
        if ( String < 0 )
        {
          v9 = 257LL;
          goto LABEL_4;
        }
        return 0LL;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0258, v28) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)this + 132, a3);
        if ( String < 0 )
        {
          v9 = 261LL;
          goto LABEL_4;
        }
        return 0LL;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0238, v29) )
      {
        if ( *((_BYTE *)this + 257) )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(3u, a3);
          if ( String < 0 )
          {
            v9 = 267LL;
            goto LABEL_4;
          }
        }
        else
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(4u, a3);
          if ( String < 0 )
          {
            v9 = 271LL;
            goto LABEL_4;
          }
        }
        return 0LL;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0390, v30) )
      {
        String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 276), a3);
        if ( String < 0 )
        {
          v9 = 276LL;
          goto LABEL_4;
        }
        return 0LL;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0368, v31) )
        return 0LL;
      v34 = 0LL;
      v35[0] = &v34;
      v32 = (const unsigned __int16 *)*((_QWORD *)this + 276);
      v33 = (struct SystemSettings::DataModel::CKeyboardLayoutSelection **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CKeyboardLayoutSelection>>::operator SystemSettings::DataModel::CKeyboardLayoutSelection * *(v35);
      Instance = SystemSettings::DataModel::CKeyboardLayoutSelection::CreateInstance(v32, v33);
      String = Instance;
      if ( Instance < 0 )
      {
        v16 = 281LL;
        goto LABEL_46;
      }
      Instance = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CKeyboardLayoutSelection>::CopyTo<IInspectable>(
                   (__int64)&v34,
                   (__int64)a3);
      String = Instance;
      if ( Instance < 0 )
      {
        v16 = 282LL;
        goto LABEL_46;
      }
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>((__int64)&v34);
    return 0LL;
  }
  memset_0(v37, 0, 0x10DEuLL);
  GetLanguageProperties(*((const unsigned __int16 **)this + 276), (struct LANGITEMTYPE *)v37);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v38, a3);
  if ( String < 0 )
  {
    v9 = 173LL;
    goto LABEL_4;
  }
  return 0LL;
}
