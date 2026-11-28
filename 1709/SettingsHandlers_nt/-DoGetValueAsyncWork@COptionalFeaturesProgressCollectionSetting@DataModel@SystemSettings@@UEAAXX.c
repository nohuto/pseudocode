/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A1F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCCbsSessionListener@OptionalFeatures@SystemSettings@@@Z @ 0x18019FE84 (--4-$ComPtr@VCCbsSessionListener@OptionalFeatures@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PE.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A25F0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A3778 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  __int64 v1; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  _QWORD *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v8; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13[4]; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+78h] [rbp+28h] BYREF
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  v13[1] = -2LL;
  v16 = 0LL;
  v1 = 0LL;
  v13[0] = 0LL;
  v15 = 0LL;
  v14 = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = operator new(0x28uLL);
    v4 = (__int64)v3;
    v13[2] = (__int64)v3;
    if ( v3 )
    {
      v3[1] = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vbtable';
      *v3 = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
      v3[4] = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `ICbsSessionObserverListener'};
      v5 = *(int *)(v3[1] + 4LL);
      *(_DWORD *)((char *)v3 + v5 + 4) = v5 - 24;
      *((_DWORD *)v3 + 4) = 1;
      *v3 = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
      *(_QWORD *)((char *)v3 + *(int *)(v3[1] + 4LL) + 8) = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `ICbsSessionObserverListener'};
      v6 = *(int *)(v3[1] + 4LL);
      *(_DWORD *)((char *)v3 + v6 + 4) = v6 - 24;
    }
    else
    {
      v4 = 0LL;
    }
    Microsoft::WRL::ComPtr<SystemSettings::OptionalFeatures::CCbsSessionListener>::operator=(v13, v4);
    v1 = v13[0];
    v7 = v13[0] ? *(int *)(*(_QWORD *)(v13[0] + 8) + 4LL) + v13[0] + 8 : 0LL;
    v8 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( (*(int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, __int64, __int64 *))(*(_QWORD *)AdminHelper + 40LL))(
           AdminHelper,
           16LL,
           v7,
           &v16) >= 0 )
    {
      while ( 1 )
      {
        v10 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
               v10,
               1LL,
               &v15,
               &v14)
          || !v14 )
        {
          break;
        }
        v11 = v1 + *(int *)(*(_QWORD *)(v1 + 8) + 4LL) + 8LL;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v15, 16LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( v1 )
  {
    v12 = v1 + *(int *)(*(_QWORD *)(v1 + 8) + 4LL) + 8LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}
