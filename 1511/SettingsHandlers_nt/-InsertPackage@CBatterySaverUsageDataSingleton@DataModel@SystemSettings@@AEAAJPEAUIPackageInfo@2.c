/*
 * XREFs of ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18005B094
 * Callers:
 *     ?CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180051D00 (-CreatePackageMap@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     wcscmp_0 @ 0x180013E6A (wcscmp_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18004B258 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18004D734 (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@23@XZ @ 0x18004EA24 (--B-$ComPtrRef@V-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WR.c)
 *     ?GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x1800564C0 (-GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSetting.c)
 *     ?GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180056A18 (-GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::InsertPackage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct SystemSettings::DataModel::IPackageInfo *a2)
{
  __int64 v4; // rdx
  __int64 *Value; // rsi
  unsigned int v6; // ecx
  int PackageFromStateRepository; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  const char *v11; // r9
  USHORT v12; // dx
  unsigned int v13; // edx
  __int64 v14; // rdi
  const WCHAR *StringRawBuffer; // rbx
  unsigned int v16; // edx
  __int64 *v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // edx
  wchar_t *v20; // r13
  errno_t v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // edx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Internal::StateRepository::IPackage *v26; // [rsp+38h] [rbp-48h] BYREF
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v28[4]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v29[24]; // [rsp+68h] [rbp-18h] BYREF
  UINT32 length; // [rsp+C8h] [rbp+48h] BYREF
  DWORD v31; // [rsp+D0h] [rbp+50h] BYREF
  wchar_t *Source; // [rsp+D8h] [rbp+58h] BYREF

  v28[2] = (__int64 *)-2LL;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = (__int64 *)&TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28[3] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x74u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v6],
        this);
  }
  Source = 0LL;
  v26 = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, __int64, const char *))(*(_QWORD *)a2 + 8LL))(
      a2,
      v4,
      "                                                                                                                  "
      "                                                                                                                  "
      "                                                                                                                  "
      "                                                                                                                  "
      "                        ");
    PackageFromStateRepository = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)a2 + 80LL))(
                                   a2,
                                   &string);
    if ( PackageFromStateRepository < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_65;
      v13 = 5 * *(_DWORD *)Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      v12 = 118;
      goto LABEL_63;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( !wcscmp_0((const wchar_t *)StringRawBuffer, L"Inbox") )
    {
      PackageFromStateRepository = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                                     a2,
                                     &string);
      if ( PackageFromStateRepository < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
          goto LABEL_65;
        v16 = 5 * *(_DWORD *)Value;
        if ( v16 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v16;
        v12 = 119;
        goto LABEL_63;
      }
      Source = (wchar_t *)WindowsGetStringRawBuffer(string, &length);
    }
    else
    {
      v28[0] = (__int64 *)&v26;
      v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>>::operator Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *(v28);
      PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageFromStateRepository(
                                     (__int64)this,
                                     StringRawBuffer,
                                     (__int64)v17);
      if ( PackageFromStateRepository < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
          goto LABEL_65;
        v18 = 5 * *(_DWORD *)Value;
        if ( v18 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v18;
        v12 = 120;
        goto LABEL_63;
      }
      PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageDisplayNameFromStateRepositry(
                                     this,
                                     v26,
                                     &Source);
      if ( PackageFromStateRepository < 0 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
          goto LABEL_65;
        v19 = 5 * *(_DWORD *)Value;
        if ( v19 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v19;
        v12 = 121;
        goto LABEL_63;
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
      (__int64 **)this + 24,
      v28,
      &Source);
    if ( v28[0] == *((__int64 **)this + 24) )
    {
      v20 = (wchar_t *)operator new[](saturated_mul(length + 1, 2uLL));
      v21 = wcsncpy_s(v20, length + 1, Source, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v21 != 80 && v21 )
      {
        operator delete[](v20);
        PackageFromStateRepository = -2147467259;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_65;
        v22 = 5 * *(_DWORD *)Value;
        if ( v22 > 0x1E1 )
          v14 = 0LL;
        else
          v14 = 479LL - v22;
        v12 = 122;
        goto LABEL_63;
      }
      v28[0] = (__int64 *)v20;
      v28[1] = (__int64 *)a2;
      std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
        (__int64)this + 192,
        (__int64)v29,
        v28);
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
      goto LABEL_65;
    v23 = 5 * *(_DWORD *)Value;
    if ( v23 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v23;
    v12 = 123;
LABEL_63:
    v11 = &asc_180291010[v14];
LABEL_64:
    WPP_SF_sqd(v8[2], v12, &WPP_95e865135f627e6752d259c054a63079_Traceguids, v11, this, PackageFromStateRepository);
    goto LABEL_65;
  }
  PackageFromStateRepository = -2147467259;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v11 = &asc_180291010[v10];
    v12 = 117;
    goto LABEL_64;
  }
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return (unsigned int)PackageFromStateRepository;
}
