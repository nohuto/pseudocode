/*
 * XREFs of ?UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180554270
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180551F74 (--$Start@$$V@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1805520E0 (--1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x1805532F0 (-Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtu.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180554A04 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualPinnedAppsHandler::UnpinAppID(VirtualPinnedAppsHandler *this, unsigned __int16 *a2)
{
  __int64 v3; // rdx
  _QWORD *v4; // r14
  _QWORD *i; // rdi
  const WCHAR *v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  struct IVirtualDesktop *v16; // [rsp+30h] [rbp-1E8h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-1E0h]
  CEnumerableObjectCollection *v18; // [rsp+40h] [rbp-1D8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1D0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+50h] [rbp-1C8h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-1C0h] BYREF
  __int64 v22[3]; // [rsp+60h] [rbp-1B8h] BYREF
  CEnumerableObjectCollection *v23[2]; // [rsp+78h] [rbp-1A0h] BYREF
  int v24; // [rsp+88h] [rbp-190h] BYREF
  __int64 v25[4]; // [rsp+90h] [rbp-188h] BYREF
  _BYTE v26[320]; // [rsp+B0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v25[2] = -2LL;
  v17 = a2;
  try
  {
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), &v20);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity *)v26);
    if ( !*((_QWORD *)this + 9) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)0x80070490LL);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 280LL))(*((_QWORD *)this + 5)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)0x8007139FLL);
    v4 = (_QWORD *)*((_QWORD *)this + 11);
    for ( i = (_QWORD *)*((_QWORD *)this + 10); ; i += 4 )
    {
      v22[2] = (__int64)i;
      if ( i == v4 )
        break;
      v6 = i[3] < 8uLL ? (const WCHAR *)i : (const WCHAR *)*i;
      if ( CompareStringOrdinal(v6, -1, (LPCWCH)v17, -1, 1) == 2 )
        break;
    }
    if ( i == *((_QWORD **)this + 11) )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity *)v26);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      result = 1LL;
    }
    else
    {
      LOBYTE(v3) = 1;
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, unsigned __int16 *))(**((_QWORD **)this + 6)
                                                                                           + 64LL))(
             *((_QWORD *)this + 6),
             v3,
             L"PinnedApps",
             v17);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6F,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v9);
      std::vector<std::wstring>::erase((char *)this + 80, &v19, i);
      v18 = 0LL;
      v10 = *((_QWORD *)this + 9);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, CEnumerableObjectCollection **))(*(_QWORD *)v10 + 40LL))(
              v10,
              v17,
              &v18);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x73,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v11);
      v16 = 0LL;
      v12 = *((_QWORD *)this + 5);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v16);
      v13 = (*(__int64 (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v12 + 216LL))(v12, &v16);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v13);
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v23, (__int64)v18);
      ObjectArrayAdapter<IApplicationView>::begin((__int64)v23, (__int64)&v21);
      ObjectArrayAdapter<IApplicationView>::end((__int64)v23, (__int64)&v24);
      while ( v21 != v24 || v22[1] != v25[1] )
      {
        ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v21, &v19);
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IVirtualDesktop *))(**((_QWORD **)this + 7) + 128LL))(
                *((_QWORD *)this + 7),
                v19,
                v16);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x79,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)v14);
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 5) + 184LL))(*((_QWORD *)this + 5), v19);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v19);
        ++v21;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v21);
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v25);
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v23);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::Stop(
        (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity *)v26,
        (const WCHAR *)v17,
        v16);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v16);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity *)v26);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7F,
                           (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v7);
  }
  return result;
}
