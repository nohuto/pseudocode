/*
 * XREFs of ?GetProperty@COpenErrorDetailsURL@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18025C07C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::COpenErrorDetailsURL::GetProperty(
        SystemSettings::DataModel::COpenErrorDetailsURL *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rdi
  const wchar_t *StringRawBuffer; // rax
  int LastActivationError; // edi
  unsigned int v13; // r14d
  unsigned __int16 **v14; // r8
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+28h] [rbp-48h]
  int TlsValue; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 v20[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v23[4]; // [rsp+50h] [rbp-20h] BYREF
  DWORD v24; // [rsp+B0h] [rbp+40h] BYREF
  int v25; // [rsp+B8h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x50u,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v10],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  LastActivationError = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7358, v7) )
  {
    LastActivationError = CProviderUtils::GetLastActivationError(&v25);
    if ( LastActivationError >= 0 )
    {
      v13 = v25;
      if ( v25 < 0 )
      {
        *(_QWORD *)v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        memset(v23, 0, 24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        v21 = -1LL;
        v22 = -1LL;
        SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
          (STRSAFE_LPWSTR *)v20,
          v14);
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)v23,
                    L"(%ws 0x%x)",
                    *(_QWORD *)v20,
                    v13) >= 0 )
          LastActivationError = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23[0], a3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = LastActivationError;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      &WPP_2876bc074fa729a3805935b6019fe804_Traceguids,
      &asc_1802F7840[v16],
      this,
      v18);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)LastActivationError;
}
