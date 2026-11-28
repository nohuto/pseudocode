/*
 * XREFs of ?GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800570A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004B8F4 (--$As@UIInspectable@@@-$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@.c)
 *     ?CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING__@@0EPEAPEAV123@@Z @ 0x1800505B0 (-CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::GetProperty(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING Value; // r14
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  int Instance; // ebx
  const unsigned __int16 *v12; // r8
  int UInt32; // eax
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdi
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rsi
  USHORT v19; // dx
  HSTRING v20; // rdx
  unsigned int v21; // edx
  struct IInspectable *v22; // rax
  unsigned __int16 *v23; // r8
  __int64 v24; // rax
  wchar_t *v25; // rcx
  _QWORD *v26; // rcx
  unsigned int v27; // edx
  __int64 v28; // rsi
  USHORT v29; // dx
  unsigned int v30; // edx
  unsigned int v31; // edx
  const WCHAR *v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  __int64 v37; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v40; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v42[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[4096]; // [rsp+70h] [rbp-90h] BYREF

  v42[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v39) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    LODWORD(v39) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v42[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17Bu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      (char)this,
      StringRawBuffer);
  }
  Instance = 0;
  v40 = 0LL;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8390, v6) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(0xFFFFFFu, a3);
LABEL_49:
    Instance = UInt32;
    goto LABEL_72;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v12) )
  {
    if ( *((_QWORD *)this + 27) )
      goto LABEL_32;
    v42[0] = 0LL;
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, v42);
    v15 = *((_QWORD *)this + 26);
    WindowsDeleteString(string);
    string = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 176LL))(v15, &string);
    if ( Instance < 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_30;
      v17 = 5 * *(_DWORD *)Value;
      if ( v17 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v17;
      v19 = 380;
LABEL_29:
      LODWORD(v37) = Instance;
      WPP_SF_sqd(
        v16[2],
        v19,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v18],
        this,
        v37,
        string,
        v39,
        v40);
LABEL_30:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_85;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    v20 = string;
    string = 0LL;
    Instance = SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::CreateInstance(
                 *((HSTRING *)this + 25),
                 v20,
                 0,
                 (struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase **)this + 27);
    if ( Instance < 0 )
    {
      WindowsDeleteString(string);
      string = 0LL;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_30;
      v21 = 5 * *(_DWORD *)Value;
      if ( v21 > 0x1E1 )
        v18 = 0LL;
      else
        v18 = 479LL - v21;
      v19 = 381;
      goto LABEL_29;
    }
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( *((_QWORD *)this + 27) )
    {
LABEL_32:
      string = 0LL;
      Instance = Microsoft::WRL::ComPtr<SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase>::As<IInspectable>(
                   (_QWORD *)this + 27,
                   (__int64 *)&string);
      if ( Instance >= 0 )
      {
        v22 = (struct IInspectable *)string;
        string = 0LL;
        *a3 = v22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
LABEL_72:
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v34 = 5 * *(_DWORD *)Value;
      if ( v34 > 0x1E1 )
        v28 = 0LL;
      else
        v28 = 479LL - v34;
      v29 = 387;
LABEL_47:
      LODWORD(v37) = Instance;
LABEL_84:
      WPP_SF_sqd(
        v26[2],
        v29,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v28],
        this,
        v37,
        string,
        v39);
      goto LABEL_85;
    }
    goto LABEL_85;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F88B8, v14) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8BD0, v23) )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v35 = 5 * *(_DWORD *)Value;
        if ( v35 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v35;
        v29 = 386;
        LODWORD(v37) = 0;
        goto LABEL_84;
      }
      goto LABEL_85;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 568LL))(
                 *((_QWORD *)this + 26),
                 &v40);
    if ( Instance < 0 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v31 = 5 * *(_DWORD *)Value;
        if ( v31 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v31;
        v29 = 384;
        goto LABEL_47;
      }
      goto LABEL_85;
    }
    v32 = WindowsGetStringRawBuffer(v40, 0LL);
    Instance = SHLoadIndirectString(v32, pszOutBuf, 0x1000u, 0LL);
    if ( Instance < 0 )
    {
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v33 = 5 * *(_DWORD *)Value;
        if ( v33 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v33;
        v29 = 385;
        goto LABEL_47;
      }
      goto LABEL_85;
    }
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(pszOutBuf, a3);
    goto LABEL_49;
  }
  string = 0LL;
  v24 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v24 + 16) == 1 )
  {
    v25 = L"BatterySaver_UsagePage_BackgroundAppItemButtonText";
  }
  else
  {
    if ( *(_DWORD *)(v24 + 16) )
    {
      Instance = -2147467259;
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v30 = 5 * *(_DWORD *)Value;
        if ( v30 > 0x1E1 )
          v28 = 0LL;
        else
          v28 = 479LL - v30;
        v29 = 382;
        goto LABEL_47;
      }
      goto LABEL_85;
    }
    v25 = L"BatterySaver_UsagePage_AvailableBackgroundAppItemButtonText";
  }
  Instance = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v25, &string, (HSTRING *)v23);
  if ( Instance >= 0 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    goto LABEL_49;
  }
  v26 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v27 = 5 * *(_DWORD *)Value;
    if ( v27 > 0x1E1 )
      v28 = 0LL;
    else
      v28 = 479LL - v27;
    v29 = 383;
    goto LABEL_47;
  }
LABEL_85:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v39);
  return (unsigned int)Instance;
}
