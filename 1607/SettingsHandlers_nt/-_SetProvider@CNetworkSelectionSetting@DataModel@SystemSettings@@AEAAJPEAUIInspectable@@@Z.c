/*
 * XREFs of ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A6320
 * Callers:
 *     ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0F50 (-SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180093AFC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     ?GetNext@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAAEAPEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@AEAPEAU__POSITION@@@Z @ 0x18009D5EC (-GetNext@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r15
  const WCHAR *v13; // rax
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r14
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v20[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v21; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF
  BSTR bstrString; // [rsp+B8h] [rbp+58h] BYREF

  v20[1] = (_QWORD *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Au,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v5],
        this);
  }
  *((_QWORD *)this + 114) = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v18);
  if ( v6 >= 0 )
  {
    string = 0LL;
    v7 = v18;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 152LL))(v7, &string);
    if ( v6 < 0 )
    {
LABEL_32:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_33;
    }
    v23 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v6 = (**v8)(v8, &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa, &v23);
    if ( v6 < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_32;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)this + 116,
           StringRawBuffer,
           -1) == 2 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, char *))(*(_QWORD *)v23 + 96LL))(
             v23,
             1LL,
             0LL,
             63LL,
             (char *)this + 952);
      goto LABEL_31;
    }
    v11 = (_QWORD *)*((_QWORD *)this + 108);
    for ( v20[0] = v11; ; v11 = v20[0] )
    {
      if ( !v11 )
        goto LABEL_31;
      v12 = *ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::GetNext(
               v10,
               v20);
      v13 = WindowsGetStringRawBuffer(string, 0LL);
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
             (const WCHAR **)v12,
             v13,
             -1) == 2 )
        break;
LABEL_29:
      if ( v6 < 0 )
        goto LABEL_31;
    }
    *((_QWORD *)this + 114) = v12;
    bstrString = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v23 + 40LL))(v23, &bstrString);
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          124LL,
          &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
          (unsigned int)v14);
    }
    else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                (const WCHAR **)(v12 + 24),
                bstrString,
                -1) == 2 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x7Bu,
          &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
          (const HSTRING__ *)bstrString);
      v6 = 1;
      goto LABEL_28;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)v23 + 96LL))(
           v23,
           2LL,
           *(_QWORD *)(v12 + 24),
           *(unsigned int *)(v12 + 52),
           (char *)this + 952);
LABEL_28:
    SysFreeString(bstrString);
    goto LABEL_29;
  }
LABEL_33:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Du,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v16],
      this,
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v6;
}
