/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180049F0C (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UILockScreenPrivate@@@?$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015896C (--$As@UILockScreenPrivate@@@-$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Micros.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801AD1C4 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int ItemPath; // ebx
  __int64 *v4; // rdi
  __int64 *v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rax
  struct IShellItem *v8; // rcx
  unsigned __int16 *v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  struct IShellItem *v14; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  ItemPath = 0;
  v4 = (__int64 *)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ItemPath = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, &ppv);
    if ( ItemPath >= 0 )
      ItemPath = Microsoft::WRL::ComPtr<Windows::System::UserProfile::ILockScreenStatics>::As<ILockScreenPrivate>(
                   &ppv,
                   v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v14 = 0LL;
  if ( ItemPath >= 0 )
  {
    v5 = (__int64 *)*v4;
    ppv = &v14;
    v6 = *v5;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&ppv);
    ItemPath = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD, _QWORD))(v6 + 32))(
                 v5,
                 0LL,
                 v7,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ItemPath = GetItemPath(v8, v14, &v10);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v14);
  return (unsigned int)ItemPath;
}
