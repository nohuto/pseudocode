/*
 * XREFs of ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180552330
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180146858 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180272F70 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$Start@$$V@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180551F04 (--$Start@$$V@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180552088 (--1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x180552CAC (-Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtual.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180554A7C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualPinnedAppsHandler::PinAppID(VirtualPinnedAppsHandler *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  struct IVirtualDesktop *v14; // [rsp+40h] [rbp-1C8h] BYREF
  CEnumerableObjectCollection *v15; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-1B8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp-1B0h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 v19[2]; // [rsp+68h] [rbp-1A0h] BYREF
  CEnumerableObjectCollection *v20[3]; // [rsp+78h] [rbp-190h] BYREF
  __int64 v21; // [rsp+90h] [rbp-178h] BYREF
  __int64 v22[3]; // [rsp+98h] [rbp-170h] BYREF
  _BYTE v23[320]; // [rsp+B0h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v20[2] = (CEnumerableObjectCollection *)-2LL;
  try
  {
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), &v17);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v23);
    if ( !*((_QWORD *)this + 9) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)0x80070490LL);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 280LL))(*((_QWORD *)this + 5)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)0x8007139FLL);
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const WCHAR *)a2) )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v23);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
      result = 1LL;
    }
    else
    {
      LOBYTE(v4) = 1;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, const unsigned __int16 *, int, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
             *((_QWORD *)this + 6),
             v4,
             L"PinnedApps",
             a2,
             4,
             0LL,
             0LL);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v7);
      std::wstring::wstring(&v21, (unsigned __int64)a2);
      std::vector<std::wstring>::push_back((char *)this + 80, &v21);
      std::wstring::_Tidy(&v21, 1, 0LL);
      v15 = 0LL;
      v8 = *((_QWORD *)this + 9);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
      v9 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, CEnumerableObjectCollection **))(*(_QWORD *)v8 + 40LL))(
             v8,
             a2,
             &v15);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v9);
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v20, (__int64)v15);
      ObjectArrayAdapter<IApplicationView>::begin((__int64)v20, (__int64)&v18);
      ObjectArrayAdapter<IApplicationView>::end((__int64)v20, (__int64)&v21);
      while ( v18 != (_DWORD)v21 || v19[1] != v22[1] )
      {
        ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v18, &v16);
        LOBYTE(v11) = 1;
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 112LL))(
                *((_QWORD *)this + 7),
                v16,
                v11);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x57,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)v12);
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 184LL))(*((_QWORD *)this + 5), v16);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x58,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v16);
        ++v18;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v18);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v20);
      v14 = 0LL;
      v10 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14);
      (*(void (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v10 + 216LL))(v10, &v14);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v23,
        a2,
        v14);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *)v23);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60,
                           (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v5);
  }
  return result;
}
