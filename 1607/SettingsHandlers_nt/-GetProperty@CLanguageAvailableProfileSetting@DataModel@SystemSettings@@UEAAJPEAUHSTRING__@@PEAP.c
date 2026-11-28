/*
 * XREFs of ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801066D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180103B94 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::GetProperty(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _DWORD *Value; // rax
  const unsigned __int16 *v7; // r8
  _DWORD *v8; // rdi
  unsigned int v9; // ecx
  __int64 v10; // r15
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rcx
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  int String; // eax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  int v20; // ebx
  unsigned int v21; // edx
  __int64 v22; // r12
  __int64 v24; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v26; // [rsp+80h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v27; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v26 = -1;
  v8 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v8 = TlsValue;
    v26 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *v8;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x52u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v10],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803984D0, v7) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 32);
LABEL_21:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398720, v12) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 35);
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398700, v14) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 76), a3);
LABEL_22:
    v20 = String;
    goto LABEL_28;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803986E0, v15) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 308), a3);
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803984B8, v17) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 26);
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398658, v18) )
  {
    v13 = (const WCHAR *)*((_QWORD *)this + 29);
    goto LABEL_21;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v19) )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v20 = SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
            *((char **)this + 26),
            *((char **)this + 29),
            &v27);
    if ( v20 >= 0 )
      v20 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, struct IInspectable **))(*(_QWORD *)v27 + 208LL))(
              v27,
              a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  }
  else
  {
    v20 = -2147024809;
  }
LABEL_28:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *v8;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v24) = v20;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x53u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v22],
      this,
      v24);
  }
  --*v8;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v26);
  return (unsigned int)v20;
}
