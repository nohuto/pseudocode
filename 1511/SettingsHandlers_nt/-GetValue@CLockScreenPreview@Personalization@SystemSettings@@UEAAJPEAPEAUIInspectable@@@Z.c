/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801646F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UILockScreenPrivate@@@?$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015ED3C (--$As@UILockScreenPrivate@@@-$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Micros.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801F5930 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int ItemPath; // ebx
  __int64 *v4; // rdi
  __int64 v5; // rdi
  unsigned __int16 *v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+48h] [rbp-8h]
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  struct IShellItem *v11; // [rsp+78h] [rbp+28h] BYREF
  struct IShellItem *v12; // [rsp+80h] [rbp+30h] BYREF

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
  v12 = 0LL;
  v11 = 0LL;
  if ( ItemPath >= 0 )
  {
    v5 = *v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ItemPath = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **, struct IShellItem **, _QWORD))(*(_QWORD *)v5 + 32LL))(
                 v5,
                 0LL,
                 &v11,
                 &v12,
                 0LL);
    if ( ItemPath >= 0 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      ItemPath = GetItemPath(v12, v11, &v7);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ItemPath;
}
