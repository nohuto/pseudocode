/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180250C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x18002FFD0 (WPP_SF_sqdS.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x18024F6AC (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(HSTRING *this, HSTRING *string)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int FullyQualifiedFilePath; // ebx
  HSTRING v7; // rdi
  __int64 v8; // rax
  const WCHAR *StringRawBuffer; // rax
  LONG v10; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v13; // eax
  const wchar_t *v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // r14
  const wchar_t *v17; // rax
  HSTRING *v19; // [rsp+20h] [rbp-E0h]
  HSTRING stringa; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v21; // [rsp+48h] [rbp-B8h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  int v24; // [rsp+5Ch] [rbp-A4h] BYREF
  int v25; // [rsp+60h] [rbp-A0h] BYREF
  int TlsValue; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v28[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v29[264]; // [rsp+290h] [rbp+190h] BYREF

  v21 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
        &asc_18033BE00[479LL - v5],
        this);
  }
  *string = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)this[4] + 56LL))(this[4], &v25);
  if ( FullyQualifiedFilePath >= 0 )
  {
    stringa = 0LL;
    if ( v25 == 1 )
    {
      v7 = this[4];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stringa);
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, _QWORD, HSTRING *))(*(_QWORD *)v7 + 48LL))(
                                 v7,
                                 0LL,
                                 &stringa);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)stringa + 56LL))(
                                   stringa,
                                   string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stringa);
    }
    else
    {
      packageInfoReference = 0LL;
      WindowsDeleteString(0LL);
      v8 = (__int64)*this;
      stringa = 0LL;
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING *, HSTRING *))(v8 + 80))(this, &stringa);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(stringa, 0LL);
        v10 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v10;
        if ( v10 > 0 )
          FullyQualifiedFilePath = (unsigned __int16)v10 | 0x80070000;
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v27, v19);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v28, 0, 0x208uLL);
            memset_0(v29, 0, 0x208uLL);
            v23 = 260;
            PackagePropertyString = GetPackagePropertyString(v27, 10LL, &v23, v28);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v24 = 260;
              v13 = GetPackagePropertyString(v27, 14LL, &v24, v29);
              FullyQualifiedFilePath = v13;
              if ( v13 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v13 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v14 = (const wchar_t *)WindowsGetStringRawBuffer(stringa, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v14,
                                           v29,
                                           v28,
                                           string);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(stringa);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v17 = (const wchar_t *)WindowsGetStringRawBuffer(*string, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_05ce53022d3a23f75e5e5f573711b826_Traceguids,
      &asc_18033BE00[v16],
      (char)this,
      FullyQualifiedFilePath,
      v17);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)FullyQualifiedFilePath;
}
