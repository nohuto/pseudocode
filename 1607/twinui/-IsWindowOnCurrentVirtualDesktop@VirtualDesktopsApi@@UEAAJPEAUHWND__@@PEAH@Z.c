/*
 * XREFs of ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180551C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop(VirtualDesktopsApi *this, HWND a2, int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v16; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 1;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), &v16);
  if ( !*((_QWORD *)this + 11) )
  {
    v6 = -2147019873;
    v7 = 65LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)v6);
    goto LABEL_13;
  }
  if ( !a2 )
  {
    v6 = -2147024809;
    v7 = 66LL;
    goto LABEL_5;
  }
  v15 = 0LL;
  v8 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, a2, &v15);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    v10 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v14);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 216LL))(v10, &v14);
    v6 = v11;
    if ( v11 >= 0 )
    {
      *a3 = (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 24LL))(
              *((_QWORD *)this + 8),
              v15,
              v14);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v15);
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  return v6;
}
