/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A03C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA4C (--$Start@$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D80C (--1PopulateMenuActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18029DA90 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18029E314 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x1802A0C10 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A28E0 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1802A83EC (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x1802A84E0 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::PopulateMenu(
        CInputDialExperienceManager *this,
        const std::vector<InputDialMenuItem> *menuItems,
        bool a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned __int64 v8; // r14
  __int64 i; // rsi
  InputDialMenuItem *Myfirst; // r8
  CInputDialExperienceManager *v11; // rcx
  HRESULT Payload; // eax
  unsigned int v13; // edx
  HRESULT v14; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > menuItemJsonPayload; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-D0h]
  InputDial::InputDialTelemetry::PopulateMenuActivity activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (InputDial::InputDialTelemetry::PopulateMenuActivity_vtbl *)-2LL;
  InputDial::InputDialTelemetry::PopulateMenuActivity::Start<>(
    (InputDial::InputDialTelemetry::PopulateMenuActivity *)&activity.m_callbackHolder,
    (__int64)menuItems,
    a3);
  v5 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)((char *)this - 104));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1212;
    goto LABEL_23;
  }
  v8 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    Myfirst = menuItems->_Myfirst;
    v11 = (CInputDialExperienceManager *)((char *)this - 104);
    if ( v8 >= menuItems->_Mylast - menuItems->_Myfirst )
      break;
    if ( Myfirst[i].IconText._Mysize )
    {
      v5 = CInputDialExperienceManager::AddMenuItemToJsonPayload(v11, &Myfirst[i]);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1231;
LABEL_23:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v7,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          v5);
        goto LABEL_25;
      }
    }
    else
    {
      v5 = CInputDialExperienceManager::TrySendAndResetJsonPayload(v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1219;
        goto LABEL_23;
      }
      menuItemJsonPayload._cchStringData = 0LL;
      menuItemJsonPayload._cchStringDataCapacity = 0LL;
      v17 = 0LL;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(
                  (CInputDialExperienceManager *)((char *)this - 104),
                  &menuItems->_Myfirst[i]);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1222;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
      menuItemJsonPayload._cchStringDataCapacity = -1LL;
      v17 = -1LL;
      Payload = CJsonSerializerHelper::GetPayload(
                  (CJsonSerializerHelper *)this->_viewExperience._agileUnboost.ptr_,
                  (wchar_t **)&menuItemJsonPayload._cchStringData);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1223;
        goto LABEL_18;
      }
      Payload = CInputDialExperienceManager::SendMenuItemWithIconImage(
                  (CInputDialExperienceManager *)((char *)this - 104),
                  (const wchar_t *)menuItemJsonPayload._cchStringData,
                  LODWORD(menuItems->_Myfirst[i].IconPixelData._Mylast)
                - LODWORD(menuItems->_Myfirst[i].IconPixelData._Myfirst),
                  menuItems->_Myfirst[i].IconPixelData._Myfirst);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1226;
        goto LABEL_18;
      }
      Payload = CJsonSerializerHelper::ResetPayload((CJsonSerializerHelper *)this->_viewExperience._agileUnboost.ptr_);
      v6 = Payload;
      if ( Payload < 0 )
      {
        v13 = 1227;
LABEL_18:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v13,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          Payload);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
        goto LABEL_25;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&menuItemJsonPayload._cchStringData);
    }
    ++v8;
  }
  v5 = CInputDialExperienceManager::TrySendAndResetJsonPayload(v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1235;
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v14);
  v6 = 0;
LABEL_25:
  InputDial::InputDialTelemetry::PopulateMenuActivity::~PopulateMenuActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)&activity.m_callbackHolder);
  return v6;
}
