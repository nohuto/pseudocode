/*
 * XREFs of ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801C071C (-CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x1801C0DD4 (-CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z.c)
 *     ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801C127C (-CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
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
  const wchar_t *StringRawBuffer; // rax
  unsigned int v12; // r15d
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rcx
  struct IInspectable **v15; // rdx
  unsigned int String; // eax
  const unsigned __int16 *v17; // r8
  size_t *v18; // rbx
  size_t *v19; // rdi
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  size_t *v26; // rbx
  size_t *v27; // rdi
  size_t *v28; // rsi
  const unsigned __int16 *v29; // r8
  size_t *v30; // rbx
  size_t *v31; // rdi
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
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v10],
      (_BYTE)this - 32,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v12 = 0;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803268C0, v7) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 27);
LABEL_11:
    v15 = a3;
LABEL_12:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, v15);
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803268D8, v13) )
  {
    v44 = 0LL;
    v18 = (size_t *)*((_QWORD *)this + 49);
    v19 = (size_t *)*((_QWORD *)this + 27);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(&v44, v19, v18);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 675LL;
LABEL_34:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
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
      v22 = 676LL;
      goto LABEL_34;
    }
LABEL_35:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    goto LABEL_53;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326890, v17) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 30);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803268A8, v23) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 33);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326838, v24) )
  {
    v44 = 0LL;
    v26 = (size_t *)*((_QWORD *)this + 42);
    v27 = (size_t *)*((_QWORD *)this + 49);
    v28 = (size_t *)*((_QWORD *)this + 27);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
            &v44,
            v28,
            v27,
            v26,
            *((_DWORD *)this + 97));
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 690LL;
      goto LABEL_34;
    }
    v20 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
            (char *)v44 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 691LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326868, v25) )
  {
    v44 = 0LL;
    v30 = (size_t *)*((_QWORD *)this + 27);
    v31 = (size_t *)*((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v44);
    v20 = SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(&v44, v31, v30);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 696LL;
      goto LABEL_34;
    }
    v20 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v44 + 4))(
            (char *)v44 + 32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 697LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326A68, v29) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 39);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326AA0, v32) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 36);
    goto LABEL_11;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326A30, v33) )
  {
    v15 = a3;
    if ( *((_DWORD *)this + 96) == 1 )
      v14 = (const WCHAR *)&unk_180326A64;
    else
      v14 = (const WCHAR *)&unk_180326A08;
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180326A10, v34) )
  {
    v15 = a3;
    if ( !*((_BYTE *)this + 424) )
    {
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CancelingDescription",
                 a3,
                 v35);
      goto LABEL_52;
    }
    v14 = &pszDefault;
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803269F0, (const unsigned __int16 *)v35) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 424), a3);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F83B0, v36) )
      goto LABEL_53;
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 105), a3);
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
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v38],
      (char *)this - 32,
      v40);
  }
  v21 = v12;
LABEL_60:
  --*v8;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v43);
  return v21;
}
