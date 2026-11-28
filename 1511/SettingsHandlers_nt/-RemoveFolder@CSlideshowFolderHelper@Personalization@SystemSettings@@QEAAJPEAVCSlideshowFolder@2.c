/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180177F00
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801751C0 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18017A900 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18002DAB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x18017857C (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180178970 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        IShellItem *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  struct SystemSettings::Personalization::ISlideshowSingleton *v3; // r13
  unsigned int v6; // ebx
  char *v7; // r15
  const WCHAR *v8; // rdx
  LSTATUS v9; // eax
  int Size; // esi
  LSTATUS v11; // eax
  char v12; // r12
  LPITEMIDLIST v13; // r13
  struct IShellLibrary *v14; // rbx
  LSTATUS v15; // eax
  const WCHAR *v16; // rdx
  LSTATUS v17; // eax
  IShellItem *ppsi; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellLibrary *v20; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v22; // [rsp+70h] [rbp-98h]
  __int64 v23; // [rsp+78h] [rbp-90h]
  WCHAR ValueName[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[524]; // [rsp+8Ch] [rbp-7Ch] BYREF

  v23 = -2LL;
  v3 = a3;
  v22 = a3;
  v6 = 0;
  hKey = 0LL;
  v7 = (char *)this + 536;
  if ( *((_QWORD *)this + 70) < 8uLL )
    v8 = (const WCHAR *)((char *)this + 536);
  else
    v8 = *(const WCHAR **)v7;
  v9 = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  Size = v9;
  if ( v9 > 0 )
    Size = (unsigned __int16)v9 | 0x80070000;
  if ( Size >= 0 )
  {
    *(_DWORD *)ValueName = 0;
    memset_0(v25, 0, 0x204uLL);
    Size = StringCchPrintfW((unsigned __int16 *)ValueName, 260LL, L"%s%u");
    if ( Size >= 0 )
    {
      v11 = RegDeleteValueW(hKey, ValueName);
      Size = v11;
      if ( (v11 & 0xFFFFFFFD) != 0 )
      {
        if ( v11 > 0 )
          Size = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        Size = 0;
      }
    }
    RegCloseKey(hKey);
  }
  v12 = 0;
  if ( Size >= 0 )
  {
    LODWORD(v20) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             *((_QWORD *)this + 66),
             &v20);
    if ( Size >= 0 )
    {
      while ( v6 < (unsigned int)v20 )
      {
        ppsi = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                 *((_QWORD *)this + 66),
                 v6,
                 (volatile signed __int32 **)&ppsi);
        if ( Size >= 0 && ppsi == a2 )
        {
          v12 = 1;
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                   *((_QWORD *)this + 66),
                   v6,
                   0);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
        ++v6;
        if ( Size < 0 )
          break;
      }
      if ( Size >= 0 )
      {
        if ( v12 )
          SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v20) >= 0 )
        {
          v13 = ILClone((LPCITEMIDLIST)a2[25].lpVtbl->AddRef);
          if ( v13 )
          {
            ppsi = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
            SHCreateShellItem(0LL, 0LL, v13, &ppsi);
            v14 = v20;
            ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v20->lpVtbl->RemoveFolder)(v20, ppsi);
            ((void (__fastcall *)(struct IShellLibrary *))v14->lpVtbl->Commit)(v14);
            ILFree(v13);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          }
          v3 = v22;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        if ( !v12 )
          goto LABEL_42;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 96LL))(v3);
        if ( (unsigned int)(*((_DWORD *)this + 130) - 5) > 1 )
          goto LABEL_42;
        if ( *((_QWORD *)v7 + 3) >= 8uLL )
          v7 = *(char **)v7;
        v15 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, &hKey);
        Size = v15;
        if ( v15 > 0 )
          Size = (unsigned __int16)v15 | 0x80070000;
        if ( Size >= 0 )
        {
          v16 = (const WCHAR *)((char *)this + 664);
          if ( *((_QWORD *)this + 86) >= 8uLL )
            v16 = *(const WCHAR **)v16;
          v17 = RegDeleteValueW(hKey, v16);
          Size = v17;
          if ( (v17 & 0xFFFFFFFD) != 0 )
          {
            if ( v17 > 0 )
              Size = (unsigned __int16)v17 | 0x80070000;
          }
          else
          {
            Size = 0;
          }
          *((_DWORD *)this + 130) = 1;
          (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)v3 + 88LL))(v3);
          RegCloseKey(hKey);
LABEL_42:
          if ( Size >= 0 && !v12 )
            return (unsigned int)-2147418113;
        }
      }
    }
  }
  return (unsigned int)Size;
}
