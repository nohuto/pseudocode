/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801ED5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801EDCA4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801EFCA0 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  _DWORD *v1; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v7; // rdi
  int v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v8 = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v3 = operator new(0x10uLL);
    v4 = v3;
    if ( v3 )
    {
      v3[2] = 1;
      *(_QWORD *)v3 = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable';
    }
    else
    {
      v4 = 0LL;
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
      v1 = v4;
    }
    v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, _DWORD *, __int64 *))(*(_QWORD *)AdminHelper + 40LL))(
           AdminHelper,
           16LL,
           v1,
           &v10) >= 0 )
    {
      while ( 1 )
      {
        v7 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v7 + 24LL))(
               v7,
               1LL,
               &v9,
               &v8)
          || !v8 )
        {
          break;
        }
        (*(void (__fastcall **)(_DWORD *, __int64, __int64))(*(_QWORD *)v1 + 24LL))(v1, v9, 16LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v1 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v1 + 16LL))(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
