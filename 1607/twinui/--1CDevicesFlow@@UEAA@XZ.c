/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ @ 0x1804DC498
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x1804DCA1C (--_GCDevicesFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002D44C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1803ED6B0 (-InternalClose@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microso.c)
 *     ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804DAFD4 (--$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPrintTaskPriv@@@WRL@Mi.c)
 *     ?Release@?$CTSmartObj@PEAUPlaytoFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1804DD97C (-Release@-$CTSmartObj@PEAUPlaytoFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@.c)
 *     ?Release@?$CTSmartObj@PEAUPrintFlow@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1804DD9AC (-Release@-$CTSmartObj@PEAUPrintFlow@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@.c)
 */

void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  __int64 *v2; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  void *v7; // rcx
  AgileGitPtr *v8; // rcx
  CO_MTA_USAGE_COOKIE v9; // rcx
  bool v10; // zf
  int LastError; // eax
  int v12; // eax
  void *v13; // rcx
  void *v14; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDevicesFlow::`vftable';
  v2 = (__int64 *)((char *)this + 128);
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v3 = *((_QWORD *)this + 16);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  if ( *((_QWORD *)this + 23) )
  {
    v5 = (void *)*((_QWORD *)this + 21);
    if ( v5 )
      WaitForSingleObject(v5, 0xFFFFFFFF);
    v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 22);
    if ( v6 )
      CoDecrementMTAUsage(v6);
  }
  if ( *((_QWORD *)this + 29) )
  {
    v7 = (void *)*((_QWORD *)this + 27);
    if ( v7 )
      WaitForSingleObject(v7, 0xFFFFFFFF);
    v8 = (AgileGitPtr *)(*((_QWORD *)this + 29) + 40LL);
    if ( *(_QWORD *)v8 )
    {
      v14 = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IPrintTaskPriv>(v8, &v14) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 40LL))(v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    v9 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 28);
    if ( v9 )
      CoDecrementMTAUsage(v9);
  }
  if ( *((_BYTE *)this + 313) )
    CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  CTSmartObj<PrintFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 232);
  v10 = *((_QWORD *)this + 27) == 0LL;
  *((_QWORD *)this + 26) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  if ( !v10 )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose((__int64)this + 208) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    *((_QWORD *)this + 27) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  CTSmartObj<PlaytoFlow *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 184);
  v10 = *((_QWORD *)this + 21) == 0LL;
  *((_QWORD *)this + 20) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  if ( !v10 )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose((__int64)this + 160) )
    {
      v12 = GetLastError();
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      RaiseException(v12, 1u, 0, 0LL);
      __debugbreak();
    }
    *((_QWORD *)this + 21) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v13 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  operator delete(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  *((_DWORD *)this + 17) = -1073741823;
  *((_QWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
