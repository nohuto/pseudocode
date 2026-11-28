/*
 * XREFs of ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801C9B94
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C93D0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C7964 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x1801C7B50 (--$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRadioI.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C8F00 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801C94DC (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801E5DC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E5DC0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        struct IUIRadioInstance *a2,
        const WCHAR *a3)
{
  int Size; // ebx
  unsigned int v7; // r14d
  SystemSettings::DataModel::CRadioInstance *v8; // rcx
  SystemSettings::DataModel::CRadioInstance *v10; // [rsp+28h] [rbp-49h] BYREF
  __int64 v11; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-39h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h]
  __int64 v14; // [rsp+48h] [rbp-29h]
  _BYTE v15[24]; // [rsp+50h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-9h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+70h] [rbp-1h] BYREF
  __int128 v18; // [rsp+78h] [rbp+7h] BYREF
  __int128 v19; // [rsp+88h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+27h]
  unsigned int v21; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int v22; // [rsp+F0h] [rbp+7Fh] BYREF

  v20 = -2LL;
  Size = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *))(*(_QWORD *)this + 256LL))(this);
  if ( Size >= 0
    && (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *, struct IUIRadioInstance *))(*(_QWORD *)this + 264LL))(
         this,
         a2) )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    Size = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL))(a2, &v12);
    if ( Size >= 0
      && !SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, (const WCHAR *)v12, &v21) )
    {
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance>((__int64 *)&v10);
      if ( v10 )
      {
        v21 = 0;
        Size = SystemSettings::DataModel::CRadioInstance::Initialize(v10, a2);
        if ( Size >= 0 )
        {
          Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)&v17);
          v11 = 0LL;
          Size = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v10,
                   &v11);
          if ( Size >= 0 )
          {
            v7 = 0;
            if ( a3 && *a3 && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(this, a3, &v22) )
              v7 = v22 + 1;
            Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                     *((_QWORD *)this + 34),
                     &v21);
            if ( Size >= 0 )
              Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                       *((_QWORD *)this + 34),
                       v7,
                       v11,
                       0);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
          if ( Size >= 0 )
          {
            if ( !v21 )
            {
              *(_DWORD *)v15 = 4;
              *(_OWORD *)&v15[8] = 0LL;
              v16 = 0LL;
              v18 = *(_OWORD *)v15;
              v19 = 0uLL;
              (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 25) + 8LL))((char *)this + 200, &v18);
            }
            *(_DWORD *)v15 = 5;
            *(_OWORD *)&v15[8] = 0LL;
            v16 = 0LL;
            v18 = *(_OWORD *)v15;
            v19 = 0uLL;
            (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 25) + 8LL))((char *)this + 200, &v18);
          }
        }
      }
      else
      {
        Size = -2147024882;
      }
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  return (unsigned int)Size;
}
