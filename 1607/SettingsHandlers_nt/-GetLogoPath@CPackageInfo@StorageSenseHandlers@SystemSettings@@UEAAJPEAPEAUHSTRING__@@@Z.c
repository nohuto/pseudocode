/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C2170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1802C0B4C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(HSTRING *this, HSTRING *string)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int FullyQualifiedFilePath; // ebx
  HSTRING v7; // rbx
  __int64 v8; // rax
  const WCHAR *StringRawBuffer; // rax
  LONG v10; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v13; // eax
  SystemSettings::StorageSenseHandlers *v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rsi
  PCWSTR v17; // rax
  HSTRING stringa; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+58h] [rbp-A8h] BYREF
  int TlsValue; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v27[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v28[264]; // [rsp+280h] [rbp+180h] BYREF

  v20 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v5],
        this);
  }
  *string = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)this[4] + 56LL))(this[4], &v21);
  if ( FullyQualifiedFilePath >= 0 )
  {
    stringa = 0LL;
    if ( v21 == 1 )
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
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v26);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v27, 0, 0x208uLL);
            memset_0(v28, 0, 0x208uLL);
            v22 = 260;
            PackagePropertyString = GetPackagePropertyString(v26, 10LL, &v22, v27);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v23 = 260;
              v13 = GetPackagePropertyString(v26, 14LL, &v23, v28);
              FullyQualifiedFilePath = v13;
              if ( v13 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v13 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v14 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(stringa, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v14,
                                           v28,
                                           v27,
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
    v17 = WindowsGetStringRawBuffer(*string, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v16],
      (char)this,
      FullyQualifiedFilePath,
      (const HSTRING__ *)v17);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)FullyQualifiedFilePath;
}
