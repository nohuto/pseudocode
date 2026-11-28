/*
 * XREFs of ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D01EC
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180047244 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BDE08 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BEB28 (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *shellItem,
        HSTRING__ *packageFamilyName,
        CBrokeredLauncher::CLaunchHelper::AssocStatus *assocStatus,
        wchar_t **ppszProgId)
{
  int v8; // edi
  IEnumAssocHandlers *ptr; // rbx
  IObjectWithAppUserModelID *v10; // rbx
  unsigned int v11; // eax
  const wchar_t *StringRawBuffer; // rax
  Windows::Internal::StateRepository::IPackageFamilyStatics *v13; // rbx
  wchar_t *pszStringData; // rax
  HRESULT v15; // eax
  unsigned int v16; // edx
  const wchar_t *v17; // rax
  __int64 v18; // rdx
  wchar_t *v19; // rcx
  __int64 v20; // r8
  wchar_t *v21; // rax
  unsigned __int8 isPackageInstalled[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> packageFamilyStatics; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAppUserModelID> objWithAppId; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAssocHandler> assocHandler; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > progId; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IEnumAssocHandlers> enumHandlers; // [rsp+68h] [rbp-98h] BYREF
  unsigned int cchAppRelativeApplicationId; // [rsp+70h] [rbp-90h] BYREF
  unsigned int cchAppPackageFamilyName; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModelID; // [rsp+80h] [rbp-80h] BYREF
  HSTRING__ *activatableClassId; // [rsp+98h] [rbp-68h]
  wchar_t szAppPackageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t szRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+208h] [rbp+108h]

  v31 = -2LL;
  *ppszProgId = 0LL;
  *assocStatus = NoHandler;
  memset(&progId, 0, sizeof(progId));
  enumHandlers.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumHandlers);
  v8 = shellItem->BindToHandler(
         shellItem,
         0LL,
         &BHID_EnumAssocHandlers,
         &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
         (void **)&enumHandlers);
  if ( v8 < 0 )
  {
    if ( v8 == -2147023741 )
    {
LABEL_18:
      pszStringData = progId._pszStringData;
      if ( !progId._pszStringData || !*progId._pszStringData )
      {
        packageFamilyStatics.ptr_ = 0LL;
        activatableClassId = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&appUserModelID,
          RuntimeClass_Windows_Internal_StateRepository_PackageFamily,
          0x2Fu,
          0x2Eu);
        v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
                activatableClassId,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics> >)&packageFamilyStatics);
        v8 = v15;
        activatableClassId = 0LL;
        if ( v15 < 0 )
        {
          v16 = 2055;
LABEL_36:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v16,
            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            v15);
          goto LABEL_37;
        }
        v15 = packageFamilyStatics.ptr_->ExistsByUserAndPackageFamilyName(
                packageFamilyStatics.ptr_,
                0LL,
                packageFamilyName,
                isPackageInstalled);
        v8 = v15;
        if ( v15 < 0 )
        {
          v16 = 2058;
          goto LABEL_36;
        }
        if ( isPackageInstalled[0] )
        {
          v8 = -2147023741;
LABEL_37:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
          goto LABEL_38;
        }
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                &progId,
                7uLL);
        v8 = v15;
        if ( v15 < 0 )
        {
          v16 = 2070;
          goto LABEL_36;
        }
        v17 = L"Unknown";
        v18 = 8LL;
        v19 = progId._pszStringData;
        do
        {
          v20 = v18 - 1;
          if ( v18 == 1 )
            break;
          if ( !*v17 )
            break;
          *v19++ = *v17++;
          --v18;
        }
        while ( v20 );
        v21 = v19 - 1;
        if ( v18 )
          v21 = v19;
        *v21 = 0;
        progId._cchStringData = 7LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
        pszStringData = progId._pszStringData;
      }
      memset(&progId, 0, sizeof(progId));
      *ppszProgId = pszStringData;
      v8 = 0;
      goto LABEL_38;
    }
  }
  else
  {
    assocHandler.ptr_ = 0LL;
    while ( 1 )
    {
      ptr = enumHandlers.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandler);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, Microsoft::WRL::ComPtr<IAssocHandler> *))ptr->Next)(
             ptr,
             1LL,
             &assocHandler) )
      {
        break;
      }
      objWithAppId.ptr_ = 0LL;
      memset(&appUserModelID, 0, sizeof(appUserModelID));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
      if ( assocHandler.ptr_->QueryInterface(
             assocHandler.ptr_,
             &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
             (void **)&objWithAppId) >= 0 )
      {
        v10 = objWithAppId.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
        appUserModelID._cchStringData = -1LL;
        appUserModelID._cchStringDataCapacity = -1LL;
        if ( v10->GetAppID(v10, &appUserModelID._pszStringData) >= 0 )
        {
          cchAppPackageFamilyName = 65;
          cchAppRelativeApplicationId = 66;
          v11 = ParseApplicationUserModelId(
                  appUserModelID._pszStringData,
                  &cchAppPackageFamilyName,
                  szAppPackageFamilyName,
                  &cchAppRelativeApplicationId,
                  szRelativeApplicationId);
          if ( v11 )
          {
            v8 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   0x7EBu,
                   "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                   (const char *)v11);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandler);
            goto LABEL_38;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(packageFamilyName, 0LL);
          if ( CompareStringOrdinal(szAppPackageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            packageFamilyStatics.ptr_ = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(
                        &assocHandler,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithProgID> >)&packageFamilyStatics) >= 0 )
            {
              v13 = packageFamilyStatics.ptr_;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
              progId._cchStringData = -1LL;
              progId._cchStringDataCapacity = -1LL;
              if ( v13->GetRuntimeClassName(v13, (HSTRING__ **)&progId) >= 0 )
              {
                *assocStatus = OverrideHandlerExists;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
                break;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFamilyStatics);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelID);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objWithAppId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocHandler);
  }
  if ( v8 >= 0 )
    goto LABEL_18;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x801u,
    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
    v8);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enumHandlers);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&progId);
  return (unsigned int)v8;
}
