/*
 * XREFs of ?PinView@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180552750
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x180146858 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180551F3C (--$Start@$$V@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1805520B4 (--1VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180552F94 (-Stop@VirtualDesktopPinWindowActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicat.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualPinnedAppsHandler::PinView(VirtualPinnedAppsHandler *this, struct IApplicationView *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rbx
  struct IVirtualDesktop *v12; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h]
  __int64 v15; // [rsp+40h] [rbp-C8h]
  RTL_SRWLOCK *v16[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v17[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v16[1] = (RTL_SRWLOCK *)-2LL;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), v16);
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity *)v17);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 280LL))(*((_QWORD *)this + 5)) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
            *((_QWORD *)this + 7),
            a2,
            0LL) )
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int16 **))(*(_QWORD *)a2 + 112LL))(a2, &v13);
      v4 = v5;
      if ( v5 < 0 )
      {
        v6 = 146LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        goto LABEL_13;
      }
      v7 = (__int64 *)*((_QWORD *)this + 7);
      v8 = *v7;
      LOBYTE(v9) = VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, (const WCHAR *)v13);
      v5 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int64))(v8 + 112))(v7, a2, v9);
      v4 = v5;
      if ( v5 < 0 )
      {
        v6 = 147LL;
        goto LABEL_10;
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 184LL))(
             *((_QWORD *)this + 5),
             a2);
      v4 = v5;
      if ( v5 < 0 )
      {
        v6 = 148LL;
        goto LABEL_10;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    v12 = 0LL;
    v10 = *((_QWORD *)this + 5);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v12);
    (*(void (__fastcall **)(__int64, struct IVirtualDesktop **))(*(_QWORD *)v10 + 216LL))(v10, &v12);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::Stop(
      (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity *)v17,
      a2,
      v12);
    v4 = 0;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v12);
    goto LABEL_13;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8D,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    (const char *)0x8007139FLL);
LABEL_13:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity::~VirtualDesktopPinWindowActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinWindowActivity *)v17);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v16);
  return v4;
}
