/*
 * XREFs of ?SetValue@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x180235C9C (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x18023A6CC (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18023A8A0 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::SetValue(
        __int64 a1,
        char a2)
{
  int *Value; // rdi
  char v5; // r15
  unsigned int v6; // ecx
  struct ITileManager **v7; // r9
  int ViewModel; // ebx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int TileInView; // eax
  struct ITileManager **v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rsi
  __int64 v20; // [rsp+38h] [rbp-39h] BYREF
  __int64 v21; // [rsp+40h] [rbp-31h] BYREF
  struct _GUID v22; // [rsp+48h] [rbp-29h] BYREF
  struct ITileViewInformation *v23; // [rsp+58h] [rbp-19h] BYREF
  int TlsValue; // [rsp+60h] [rbp-11h] BYREF
  struct _GUID v25; // [rsp+68h] [rbp-9h] BYREF
  __int64 v26; // [rsp+78h] [rbp+7h]
  int *v27; // [rsp+80h] [rbp+Fh]
  struct _GUID v28; // [rsp+88h] [rbp+17h] BYREF

  v26 = -2LL;
  LOBYTE(v20) = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  *(_DWORD *)v22.Data4 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    *(_DWORD *)v22.Data4 = __g_tracingTlsSlot;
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
        0x1Eu,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        &asc_1803BEF60[479LL - v6],
        a1);
  }
  *(_QWORD *)&v22.Data1 = 0LL;
  v23 = 0LL;
  v28 = (struct _GUID)VIEW_STARTMENUPLACES_VISIBLE;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v28, &v22, &v23, v7);
  if ( ViewModel >= 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = *(_QWORD *)&v22.Data1;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
    TileInView = SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                   v11,
                   v9,
                   v10,
                   &v21);
    ViewModel = TileInView;
    if ( TileInView < 0 )
      goto LABEL_24;
    if ( TileInView )
    {
      v5 = 0;
      if ( a2 )
      {
        *(_QWORD *)&v28.Data1 = 0LL;
        v25 = (struct _GUID)VIEW_STARTMENUPLACES;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v25, &v28, 0LL, v13);
        if ( ViewModel >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          v14 = *(_QWORD *)&v28.Data1;
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
          ViewModel = SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                        v16,
                        v14,
                        v15,
                        &v21);
          if ( !ViewModel )
            ViewModel = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v22.Data1 + 24LL))(
                          *(_QWORD *)&v22.Data1,
                          v21);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
    }
    else
    {
      if ( a2 )
        goto LABEL_22;
      ViewModel = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v21 + 32LL))(v21, &v28);
      if ( ViewModel < 0 )
      {
LABEL_24:
        *(_QWORD *)&v28.Data1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
        StartSettingsTelemetry::StartPlacesChanged<unsigned short const *,bool &>(
          (const unsigned __int16 **)&v28,
          (bool *)&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_25;
      }
      v25 = v28;
      ViewModel = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)&v22.Data1 + 32LL))(
                    *(_QWORD *)&v22.Data1,
                    &v25);
    }
    if ( ViewModel >= 0 )
    {
LABEL_22:
      if ( a2 != v5 )
        ViewModel = (*(__int64 (__fastcall **)(struct ITileViewInformation *, _QWORD))(*(_QWORD *)v23 + 80LL))(
                      v23,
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
      0x1Fu,
      &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
      &asc_1803BEF60[v18],
      a1,
      ViewModel,
      v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)v22.Data4);
  return (unsigned int)ViewModel;
}
