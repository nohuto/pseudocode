/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EDE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180056D00 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801EBA58 (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801EC0EC (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801EC548 (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EF4A8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::GetProperty(
        SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _DWORD *Value; // rax
  const unsigned __int16 *v7; // r8
  _DWORD *v8; // r13
  unsigned int v9; // ecx
  __int64 v10; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // r15d
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rcx
  struct IInspectable **v15; // rdx
  unsigned int String; // eax
  const unsigned __int16 *v17; // r8
  char *v18; // rbx
  char *v19; // rdi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  char *v26; // rbx
  char *v27; // rdi
  char *v28; // rsi
  const unsigned __int16 *v29; // r8
  char *v30; // rbx
  char *v31; // rdi
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  struct IInspectable **v35; // r8
  const unsigned __int16 *v36; // r8
  unsigned int v37; // edx
  __int64 v38; // rsi
  __int64 v40; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  DWORD v43; // [rsp+90h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesCancel *v44; // [rsp+98h] [rbp+58h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v43 = -1;
  v8 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v8 = TlsValue;
    v43 = __g_tracingTlsSlot;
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
      0x25u,
      &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
      &asc_1803B7750[v10],
      (_BYTE)this - 32,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v12 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B6F58, v7) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 29);
LABEL_11:
    v15 = a3;
LABEL_12:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, v15);
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B71F8, v13) )
  {
    v44 = 0LL;
    v18 = (char *)*((_QWORD *)this + 51);
    v19 = (char *)*((_QWORD *)this + 29);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(&v44, v19, v18);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 678LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
      goto LABEL_60;
    }
    v20 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
            (char *)v44 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 679LL;
      goto LABEL_34;
    }
LABEL_35:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    goto LABEL_53;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B71E0, v17) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 32);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B71C8, v23) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 35);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7198, v24) )
  {
    v44 = 0LL;
    v26 = (char *)*((_QWORD *)this + 44);
    v27 = (char *)*((_QWORD *)this + 51);
    v28 = (char *)*((_QWORD *)this + 29);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
            &v44,
            v28,
            v27,
            v26,
            *((_DWORD *)this + 101));
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 693LL;
      goto LABEL_34;
    }
    v20 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
            (char *)v44 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 694LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7170, v25) )
  {
    v44 = 0LL;
    v30 = (char *)*((_QWORD *)this + 29);
    v31 = (char *)*((_QWORD *)this + 26);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(&v44, v31, v30);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 699LL;
      goto LABEL_34;
    }
    v20 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
            (char *)v44 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 700LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7138, v29) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 41);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B70F8, v32) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 38);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B70C0, v33) )
  {
    v15 = a3;
    if ( *((_DWORD *)this + 100) == 1 )
      v14 = (const WCHAR *)&unk_1803B7364;
    else
      v14 = (const WCHAR *)&unk_1803B7360;
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B7340, v34) )
  {
    v15 = a3;
    if ( !*((_BYTE *)this + 440) )
    {
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (const WCHAR *)L"SystemSettings_Optional_Features_CancelingDescription",
                 a3,
                 v35);
      goto LABEL_52;
    }
    v14 = &PreviousValue;
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B72B0, (const unsigned __int16 *)v35) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 440), a3);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038BF90, v36) )
      goto LABEL_53;
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 109), a3);
  }
LABEL_52:
  v12 = String;
LABEL_53:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v37 = 5 * *v8;
    if ( v37 > 0x1E1 )
      v38 = 0LL;
    else
      v38 = 479LL - v37;
    LODWORD(v40) = v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
      &asc_1803B7750[v38],
      (char *)this - 32,
      v40);
  }
  v21 = v12;
LABEL_60:
  --*v8;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v43);
  return v21;
}
