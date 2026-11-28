/*
 * XREFs of ?SetValue@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x180201824 (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x180205030 (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18020520C (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::SetValue(
        __int64 a1,
        char a2)
{
  int *Value; // rsi
  char v5; // r12
  unsigned int v6; // ecx
  struct ITileManager **v7; // r9
  int ViewModel; // edi
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  int TileInView; // eax
  struct ITileManager **v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // r14
  bool v20[16]; // [rsp+38h] [rbp-59h] BYREF
  struct _GUID v21; // [rsp+48h] [rbp-49h] BYREF
  struct _GUID v22; // [rsp+58h] [rbp-39h] BYREF
  DWORD v23; // [rsp+68h] [rbp-29h] BYREF
  struct ITileViewInformation *v24; // [rsp+70h] [rbp-21h] BYREF
  int TlsValue; // [rsp+78h] [rbp-19h] BYREF
  __int64 v26; // [rsp+80h] [rbp-11h]
  int *v27; // [rsp+88h] [rbp-9h]
  struct _GUID v28; // [rsp+98h] [rbp+7h] BYREF

  v26 = -2LL;
  v20[0] = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        &asc_18032C910[479LL - v6],
        a1);
  }
  *(_QWORD *)&v22.Data1 = 0LL;
  v24 = 0LL;
  v21.Data1 = -1551225812;
  *(_DWORD *)&v21.Data2 = 1104688954;
  *(_DWORD *)v21.Data4 = -1254446943;
  *(_DWORD *)&v21.Data4[4] = 41501603;
  v28 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v28, &v22, &v24, v7);
  if ( ViewModel >= 0 )
  {
    *(_QWORD *)v22.Data4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22.Data4);
    v9 = *(_QWORD *)&v22.Data1;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
    TileInView = SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                   v11,
                   v9,
                   v10,
                   v22.Data4);
    ViewModel = TileInView;
    if ( TileInView < 0 )
      goto LABEL_24;
    if ( TileInView )
    {
      v5 = 0;
      if ( a2 )
      {
        *(_QWORD *)&v21.Data1 = 0LL;
        *(_QWORD *)&v28.Data1 = 0x4907FA716A901113LL;
        *(_QWORD *)v28.Data4 = 0xC527C8BFEE69C3A0uLL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v28, &v21, 0LL, v13);
        if ( ViewModel >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22.Data4);
          v14 = *(_QWORD *)&v21.Data1;
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
          ViewModel = SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                        v16,
                        v14,
                        v15,
                        v22.Data4);
          if ( !ViewModel )
            ViewModel = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v22.Data1 + 24LL))(
                          *(_QWORD *)&v22.Data1,
                          *(_QWORD *)v22.Data4);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
    }
    else
    {
      if ( a2 )
        goto LABEL_22;
      ViewModel = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)v22.Data4 + 32LL))(
                    *(_QWORD *)v22.Data4,
                    &v28);
      if ( ViewModel < 0 )
      {
LABEL_24:
        *(_QWORD *)&v21.Data1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
        StartSettingsTelemetry::StartPlacesChanged<unsigned short const *,bool &>((const unsigned __int16 **)&v21, v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22.Data4);
        goto LABEL_25;
      }
      v21 = v28;
      ViewModel = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)&v22.Data1 + 32LL))(
                    *(_QWORD *)&v22.Data1,
                    &v21);
    }
    if ( ViewModel >= 0 )
    {
LABEL_22:
      if ( a2 != v5 )
        ViewModel = (*(__int64 (__fastcall **)(struct ITileViewInformation *, _QWORD))(*(_QWORD *)v24 + 80LL))(
                      v24,
                      *(_QWORD *)&v22.Data1);
      goto LABEL_24;
    }
    goto LABEL_24;
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
      &asc_18032C910[v18],
      a1,
      ViewModel,
      *(_QWORD *)v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)ViewModel;
}
