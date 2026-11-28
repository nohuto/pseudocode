/*
 * XREFs of ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18019A32C
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180196E00 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E9A8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18003EA88 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180078984 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180196580 (--_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?_FreeRetrievedListOfRegisteredFeeds@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAXPEAPEAG0I@Z @ 0x18019A0A0 (-_FreeRetrievedListOfRegisteredFeeds@CSlideshowSourceManager@Personalization@SystemSettings@@AEA.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18019AC28 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x18019AEA8 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A5DC4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  __int64 v4; // rdi
  int ResourceStringById; // esi
  void *v6; // rax
  __int64 v7; // rax
  HSTRING v8; // rbx
  HSTRING *v9; // r8
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v11; // rcx
  SystemSettings::Personalization::CSlideshowSingleton *v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rax
  bool v15; // cf
  size_t v16; // rax
  _QWORD *v17; // rax
  HSTRING *v18; // rcx
  _QWORD *v19; // rsi
  unsigned int v20; // r15d
  const WCHAR *v21; // rdx
  unsigned int v22; // r15d
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v23; // rcx
  struct IInspectable *v25; // [rsp+30h] [rbp-30h] BYREF
  struct ILSCSlideshowFeedManager *v26; // [rsp+38h] [rbp-28h] BYREF
  struct IInspectable *v27; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 **v28; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 **v29[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp+48h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+58h] BYREF

  v29[1] = (unsigned __int16 **)-2LL;
  *a2 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  v4 = 0LL;
  v32 = 0LL;
  ResourceStringById = 0;
  v6 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6)) != 0 )
  {
    v4 = v7;
    v32 = v7;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  v27 = 0LL;
  v8 = 0LL;
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                           &string,
                           v9);
    if ( ResourceStringById < 0 )
    {
      v8 = string;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v27);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               v4,
                               0,
                               (__int64)v27,
                               1);
        if ( ResourceStringById >= 0 )
        {
          v11 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 30);
          if ( v11 )
          {
            SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v11);
            *((_QWORD *)this + 30) = 0LL;
            *((_DWORD *)this + 62) = 0;
          }
        }
      }
    }
  }
  v26 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v12, &v26) >= 0 )
    {
      v30 = 0;
      v28 = 0LL;
      v29[0] = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 ***, unsigned __int16 ***, unsigned int *))(*(_QWORD *)v26 + 24LL))(
                             v26,
                             &v28,
                             v29,
                             &v30);
      if ( ResourceStringById < 0 )
        goto LABEL_46;
      v13 = v30;
      v14 = 24LL * v30;
      if ( !is_mul_ok(v30, 0x18uLL) )
        v14 = -1LL;
      v15 = __CFADD__(v14, 8LL);
      v16 = v14 + 8;
      if ( v15 )
        v16 = -1LL;
      v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      if ( v17 )
      {
        *v17 = v13;
        v19 = v17 + 1;
        `eh vector constructor iterator'(
          v17 + 1,
          0x18uLL,
          v13,
          (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO,
          (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)this + 30) = v19;
      if ( v19 )
      {
        ResourceStringById = 0;
        *((_DWORD *)this + 62) = v30;
        v20 = 0;
        do
        {
          if ( v20 >= *((_DWORD *)this + 62) )
            break;
          v18 = (HSTRING *)(*((_QWORD *)this + 30) + 8LL + 24LL * v20);
          v21 = (const WCHAR *)v28[v20];
          if ( v21 )
            ResourceStringById = Windows::Internal::String::_InitializeHelper(v18, v21);
          else
            ResourceStringById = -2147467261;
          if ( ResourceStringById >= 0 )
            ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                   (SystemSettings::Personalization::CSlideshowSourceManager *)v18,
                                   (struct SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)(*((_QWORD *)this + 30) + 24LL * v20));
          ++v20;
        }
        while ( ResourceStringById >= 0 );
      }
      else
      {
        ResourceStringById = -2147024882;
      }
      SystemSettings::Personalization::CSlideshowSourceManager::_FreeRetrievedListOfRegisteredFeeds(
        (SystemSettings::Personalization::CSlideshowSourceManager *)v18,
        v28,
        v29[0],
        v30);
      if ( ResourceStringById >= 0 )
        ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
      v22 = 0;
      if ( ResourceStringById >= 0 )
      {
        do
        {
          if ( v22 >= *((_DWORD *)this + 62) )
            break;
          v25 = 0LL;
          if ( ResourceStringById >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
            ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                   *(HSTRING *)(*((_QWORD *)this + 30) + 24LL * v22),
                                   &v25);
            if ( ResourceStringById >= 0 )
              ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     v4,
                                     0,
                                     (__int64)v25,
                                     1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          ++v22;
        }
        while ( ResourceStringById >= 0 );
        if ( ResourceStringById >= 0 )
          goto LABEL_45;
      }
      v23 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 30);
      if ( v23 )
      {
        SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v23);
        *((_QWORD *)this + 30) = 0LL;
        *((_DWORD *)this + 62) = 0;
      }
    }
    if ( ResourceStringById >= 0 )
LABEL_45:
      ResourceStringById = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
                             (__int64)&v32,
                             a2);
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  WindowsDeleteString(v8);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  return (unsigned int)ResourceStringById;
}
