/*
 * XREFs of ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0
 * Callers:
 *     ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18005C100 (-OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005F158 (-UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x18004B258 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18004D734 (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@23@XZ @ 0x18004EA24 (--B-$ComPtrRef@V-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WR.c)
 *     ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004FEE0 (-ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180052E64 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18005356C (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ?GetPackageFromStateRepository@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAGPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180056808 (-GetPackageFromStateRepository@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int *Value; // r14
  unsigned int v3; // ecx
  int PackageFromStateRepository; // r15d
  _QWORD *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rsi
  USHORT v8; // dx
  unsigned int v9; // eax
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 *v12; // rax
  HSTRING *v13; // r8
  unsigned __int16 **v14; // r8
  _QWORD *v15; // r8
  char *v16; // rdx
  char *v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int64 v23; // [rsp+38h] [rbp-69h] BYREF
  void *v24; // [rsp+40h] [rbp-61h]
  HSTRING v25; // [rsp+48h] [rbp-59h] BYREF
  int TlsValue; // [rsp+50h] [rbp-51h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v28; // [rsp+60h] [rbp-41h] BYREF
  __int64 *v29; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-31h] BYREF
  _QWORD v31[4]; // [rsp+80h] [rbp-21h] BYREF
  char v32; // [rsp+A0h] [rbp-1h] BYREF
  char v33; // [rsp+B0h] [rbp+Fh] BYREF
  int v34; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned int v35; // [rsp+118h] [rbp+77h]
  DWORD v36; // [rsp+120h] [rbp+7Fh] BYREF

  v31[3] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v36 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v31[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Au,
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
        0x9Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  v34 = 0;
  v25 = 0LL;
  v23 = 0LL;
  PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(this);
  if ( PackageFromStateRepository < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      v8 = 155;
      goto LABEL_58;
    }
    goto LABEL_59;
  }
  v9 = 0;
  v35 = 0;
  if ( *((_DWORD *)this + 50) )
  {
    v28 = &v23;
    v10 = -1LL;
    while ( 1 )
    {
      v11 = v9;
      v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>>::operator Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *(&v28);
      PackageFromStateRepository = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetPackageFromStateRepository(
                                     this,
                                     *(_QWORD *)(*((_QWORD *)this + 26) + 8 * v11),
                                     v12);
      if ( PackageFromStateRepository >= 0 )
        break;
LABEL_32:
      v9 = v35 + 1;
      v35 = v9;
      if ( v9 >= *((_DWORD *)this + 50) )
        goto LABEL_52;
    }
    PackageFromStateRepository = SystemSettings::DataModel::WindowsCreateString(
                                   *(SystemSettings::DataModel **)(*((_QWORD *)this + 26) + 8 * v11),
                                   (unsigned __int16 *)&v25,
                                   v13);
    if ( PackageFromStateRepository < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_59;
      v20 = 5 * *Value;
      if ( v20 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v20;
      v8 = 156;
LABEL_58:
      WPP_SF_sqd(
        v5[2],
        v8,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v7],
        this,
        PackageFromStateRepository);
      goto LABEL_59;
    }
    do
      ++v10;
    while ( *(_WORD *)(*(_QWORD *)(*((_QWORD *)this + 26) + 8 * v11) + 2 * v10) );
    SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGState(this, v25, &v34);
    if ( v34 )
    {
      SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(this, v25, &v34);
      v14 = (unsigned __int16 **)(*((_QWORD *)this + 26) + 8 * v11);
      if ( !v34 )
      {
        std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
          (__int64 **)this + 23,
          &v27,
          v14);
        if ( v27 != *((__int64 **)this + 23) )
          goto LABEL_31;
        v24 = operator new[](saturated_mul((unsigned int)(v10 + 1), 2uLL));
        if ( wcsncpy_s(
               (wchar_t *)v24,
               (unsigned int)(v10 + 1),
               *(const wchar_t **)(*((_QWORD *)this + 26) + 8 * v11),
               (unsigned int)v10) )
        {
          operator delete[](v24);
          PackageFromStateRepository = -2147467259;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_59;
          v19 = 5 * *Value;
          if ( v19 > 0x1E1 )
            v7 = 0LL;
          else
            v7 = 479LL - v19;
          v8 = 158;
          goto LABEL_58;
        }
        v30[0] = v24;
        v30[1] = v23;
        v15 = v30;
        v16 = &v33;
        v17 = (char *)this + 184;
        goto LABEL_27;
      }
      std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::find(
        (__int64 **)this + 21,
        &v29,
        v14);
      if ( v29 == *((__int64 **)this + 21) )
      {
        v24 = operator new[](saturated_mul((unsigned int)(v10 + 1), 2uLL));
        if ( wcsncpy_s(
               (wchar_t *)v24,
               (unsigned int)(v10 + 1),
               *(const wchar_t **)(*((_QWORD *)this + 26) + 8 * v11),
               (unsigned int)v10) )
        {
          operator delete[](v24);
          PackageFromStateRepository = -2147467259;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_59;
          v18 = 5 * *Value;
          if ( v18 > 0x1E1 )
            v7 = 0LL;
          else
            v7 = 479LL - v18;
          v8 = 157;
          goto LABEL_58;
        }
        v31[0] = v24;
        v31[1] = v23;
        v15 = v31;
        v16 = &v32;
        v17 = (char *)this + 168;
LABEL_27:
        std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::IPackageInfo *>>(
          (__int64)v17,
          (__int64)v16,
          v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
    }
LABEL_31:
    v10 = -1LL;
    goto LABEL_32;
  }
LABEL_52:
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v21;
    v8 = 159;
    goto LABEL_58;
  }
LABEL_59:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return (unsigned int)PackageFromStateRepository;
}
