/*
 * XREFs of ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A3290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18002A840 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006B070 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800A4468 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___ @ 0x18019E4E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--_OptionalFeaturesNotifica.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801A25F0 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A3778 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::Invoke(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HWND a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  struct SystemSettings::DataModel::COptionalFeaturesStateSingleton *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v6; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  _QWORD v12[4]; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v13[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v14; // [rsp+78h] [rbp-90h]
  __int128 v15; // [rsp+88h] [rbp-80h]
  __int128 v16; // [rsp+98h] [rbp-70h]
  __int64 v17; // [rsp+A8h] [rbp-60h]
  _OWORD v18[5]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v19; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]
  _OWORD *v21; // [rsp+128h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+138h] [rbp+30h] BYREF

  v12[3] = -2LL;
  v3 = 0;
  if ( *((_DWORD *)this + 56) )
  {
    memset_0(v13, 0, 0x58uLL);
    LODWORD(v13[0]) = 3;
    *((_QWORD *)&v13[0] + 1) = *((_QWORD *)this + 35);
    *(_QWORD *)&v14 = *((_QWORD *)this + 32);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
    {
      v18[0] = v13[0];
      v18[1] = v13[1];
      v18[2] = v14;
      v18[3] = v15;
      v18[4] = v16;
      v19 = v17;
      v5 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      v21 = v18;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::_OptionalFeaturesNotificationItem_::_Notify__lambda_0a9e2e77757166d0ebc4331dcefdf894___(
        (__int64)v5 + 40,
        &v21);
      v6 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
      AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v6);
      return (*(unsigned int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, _QWORD, _QWORD))(*(_QWORD *)AdminHelper + 32LL))(
               AdminHelper,
               *((_QWORD *)this + 32),
               0LL);
    }
    return v3;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv) >= 0 )
  {
    memset(v12, 0, 24);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v12,
           (__int64)this + 232);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1028LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v12);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&ppv);
      return v9;
    }
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64)v12,
           (__int64)L"&internal=true");
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1029LL;
      goto LABEL_11;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _OWORD **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
           v12[0],
           0LL,
           &v21);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1030LL;
      goto LABEL_11;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&ppv);
  return v3;
}
