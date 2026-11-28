/*
 * XREFs of ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180103B94 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileSetting::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _DWORD *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // r14
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int v12; // edi
  const unsigned __int16 *v13; // r8
  int String; // eax
  struct IInspectable **v15; // r8
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v21; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  LODWORD(v20) = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue[0] = 0;
    Value = TlsValue;
    LODWORD(v20) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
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
      0x32u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v9],
      (_BYTE)this - 32,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398658, v11) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[26], a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398630, v13) )
    {
      v12 = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", *(_QWORD *)this[11]);
      if ( v12 < 0 )
        goto LABEL_20;
      String = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)Buffer, a3, v15);
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(
                 (SystemSettings::DataModel::CActionSetting *)this,
                 a2,
                 a3);
    }
    v12 = String;
    goto LABEL_20;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v12 = SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
          0LL,
          (char *)this[26],
          &v21);
  if ( v12 >= 0 )
    v12 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, struct IInspectable **))(*(_QWORD *)v21 + 208LL))(
            v21,
            a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
LABEL_20:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v19) = v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v17],
      this - 4,
      v19,
      v20);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v20);
  return (unsigned int)v12;
}
