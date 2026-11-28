/*
 * XREFs of ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??1?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ @ 0x1800205C0 (--1-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@std@@@std@@QEAA@XZ.c)
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022434 (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180022B18 (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x1800385C4 (-MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x1800B9E28 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ @ 0x1800B9EC4 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800B9EDC (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDC54 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FE034 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1801FE094 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x1801FEF24 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x1801FF15C (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x1801FF430 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?RefreshUserLanguageList@CAddALanguageData@@QEAAJXZ @ 0x1801FF670 (-RefreshUserLanguageList@CAddALanguageData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FFB20 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::Invoke(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this,
        HWND a2)
{
  int Instance; // ebx
  __int64 v4; // rdx
  CAddALanguageData *v6; // r15
  char v7; // r12
  int refreshed; // eax
  __int64 v9; // rdx
  CKeyboardLogicSingleton *v10; // rcx
  unsigned int v11; // edx
  CLanguagesHubData *v12; // r13
  __int64 v13; // rsi
  int v14; // r14d
  int Bcp47Tag; // eax
  int v16; // r8d
  int i; // eax
  __int64 v18; // rdx
  CSelectedInputMethodsData *v19; // rax
  CSelectedInputMethodsData *v20; // rsi
  int InputMethod; // eax
  __int64 v22; // r8
  __int64 v23; // rdx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  CKeyboardLogicSingleton *v27; // rcx
  unsigned int v28; // edx
  CKeyboardLogicSingleton *v29; // rcx
  CKeyboardLogicSingleton *v30; // rcx
  CKeyboardLogicSingleton *v31; // rcx
  CSelectedInputMethodsData *v32; // [rsp+38h] [rbp-D0h] BYREF
  CLanguagesHubData *v33; // [rsp+40h] [rbp-C8h] BYREF
  struct CAddALanguageData *v34[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v35[376]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v36[512]; // [rsp+1D0h] [rbp+C8h] BYREF
  WCHAR v37[260]; // [rsp+3D0h] [rbp+2C8h] BYREF
  char v38; // [rsp+5D9h] [rbp+4D1h]
  WCHAR String1[128]; // [rsp+7F8h] [rbp+6F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+930h] [rbp+828h]

  v34[1] = (struct CAddALanguageData *)-2LL;
  if ( *((_BYTE *)this + 256) )
  {
    if ( !*((_BYTE *)this + 1673) )
    {
      Instance = CAddALanguageData::CreateInstance(v34);
      if ( Instance < 0 )
      {
        v4 = 295LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)Instance);
        return (unsigned int)Instance;
      }
      v6 = v34[0];
      memset_0(v35, 0, 0x794uLL);
      v7 = 0;
      refreshed = CAddALanguageData::RefreshUserLanguageList(v6);
      Instance = refreshed;
      if ( refreshed < 0 )
      {
        v9 = 299LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)refreshed);
LABEL_53:
        std::unique_ptr<CAddALanguageData>::~unique_ptr<CAddALanguageData>(v34, v26);
        return (unsigned int)Instance;
      }
      if ( !CAddALanguageData::IsLanguageOnUserLanguageList(v6, *((const unsigned __int16 **)this + 276)) )
      {
        refreshed = CAddALanguageData::AddLanguageToUserLanguageList(v6, *((const unsigned __int16 **)this + 276));
        Instance = refreshed;
        if ( refreshed < 0 )
        {
          v9 = 304LL;
          goto LABEL_52;
        }
        v7 = 1;
        refreshed = CLanguagesHubData::CreateInstance(&v33);
        Instance = refreshed;
        if ( refreshed < 0 )
        {
          v9 = 308LL;
          goto LABEL_52;
        }
        v12 = v33;
        v13 = (__int64)(*((_QWORD *)v33 + 1) - *(_QWORD *)v33) >> 5;
        v14 = 0;
        if ( (int)v13 > 0 )
        {
          while ( 1 )
          {
            Bcp47Tag = CLanguagesHubData::GetBcp47Tag(v12, v14, (unsigned __int16 *)String1);
            Instance = Bcp47Tag;
            if ( Bcp47Tag < 0 )
            {
              v18 = 315LL;
              goto LABEL_40;
            }
            if ( CompareStringOrdinal(String1, -1, *((LPCWCH *)this + 276), -1, 1) == 2 )
              break;
            if ( ++v14 >= (int)v13 )
              goto LABEL_42;
          }
          for ( i = v14 + 1; ; i = (_DWORD)v32 + 1 )
          {
            LODWORD(v32) = i;
            if ( i >= (int)v13 )
              break;
            Bcp47Tag = CLanguagesHubData::MoveLanguageDownOnUserLanguageList(v12, v14, v16);
            Instance = Bcp47Tag;
            if ( Bcp47Tag < 0 )
            {
              v18 = 321LL;
              goto LABEL_40;
            }
            v14 = (int)v32;
          }
          Bcp47Tag = CAddALanguageData::RefreshUserLanguageList(v6);
          Instance = Bcp47Tag;
          if ( Bcp47Tag < 0 )
          {
            v18 = 323LL;
LABEL_40:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v18,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
              (const char *)(unsigned int)Bcp47Tag);
LABEL_41:
            std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(&v33, v25);
            goto LABEL_53;
          }
          v19 = (CSelectedInputMethodsData *)operator new(0x428uLL);
          v32 = v19;
          if ( v19 )
            v20 = CSelectedInputMethodsData::CSelectedInputMethodsData(v19, (unsigned __int16 *)String1, 0LL);
          else
            v20 = 0LL;
          v32 = v20;
          InputMethod = CSelectedInputMethodsData::Initialize(v20);
          Instance = InputMethod;
          if ( InputMethod >= 0 )
          {
            InputMethod = CSelectedInputMethodsData::GetInputMethod(v20, 0LL, v22, v36);
            Instance = InputMethod;
            if ( InputMethod >= 0 )
            {
              v38 = 1;
              if ( CompareStringOrdinal(v37, -1, (LPCWCH)this + 576, -1, 1) != 2 )
              {
                std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v32, v24);
                goto LABEL_42;
              }
              Instance = 0;
              goto LABEL_37;
            }
            v23 = 328LL;
          }
          else
          {
            v23 = 327LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v23,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
            (const char *)(unsigned int)InputMethod);
LABEL_37:
          std::unique_ptr<CSelectedInputMethodsData>::~unique_ptr<CSelectedInputMethodsData>(&v32, v24);
          goto LABEL_41;
        }
LABEL_42:
        std::unique_ptr<CLanguagesHubData>::~unique_ptr<CLanguagesHubData>(&v33, v11);
      }
      refreshed = CKeyboardLogicSingleton::SetLanguage(v10, *((const unsigned __int16 **)this + 276));
      Instance = refreshed;
      if ( refreshed < 0 )
      {
        v9 = 341LL;
        goto LABEL_52;
      }
      refreshed = CKeyboardLogicSingleton::AddKeyboard(
                    v27,
                    (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 264));
      Instance = refreshed;
      if ( refreshed < 0 )
      {
        v9 = 342LL;
        goto LABEL_52;
      }
      if ( v7 )
      {
        refreshed = CKeyboardLogicSingleton::SetLanguage(v29, *((const unsigned __int16 **)this + 276));
        Instance = refreshed;
        if ( refreshed < 0 )
        {
          v9 = 346LL;
          goto LABEL_52;
        }
        refreshed = CKeyboardLogicSingleton::RemoveKeyboard(v30, (struct EXTENDED_INPUTMETHODDATATYPE *)v35);
        Instance = refreshed;
        if ( refreshed < 0 )
        {
          v9 = 347LL;
          goto LABEL_52;
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
      }
      std::unique_ptr<CAddALanguageData>::~unique_ptr<CAddALanguageData>(v34, v28);
    }
  }
  else if ( *((_BYTE *)this + 1673) )
  {
    Instance = CKeyboardLogicSingleton::SetLanguage(this, *((const unsigned __int16 **)this + 276));
    if ( Instance < 0 )
    {
      v4 = 354LL;
      goto LABEL_5;
    }
    Instance = CKeyboardLogicSingleton::RemoveKeyboard(
                 v31,
                 (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)((char *)this + 264));
    if ( Instance < 0 )
    {
      v4 = 355LL;
      goto LABEL_5;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable");
  }
  return 0LL;
}
