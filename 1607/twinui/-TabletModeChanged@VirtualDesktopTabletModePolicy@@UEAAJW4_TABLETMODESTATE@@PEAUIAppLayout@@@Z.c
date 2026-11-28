/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x18017D780
 * Callers:
 *     ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180009450 (-TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180131D70 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x180038C44 (-TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180148120 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopTabletModePolicy::TabletModeChanged(__int64 a1, int a2, struct IAppLayout *a3)
{
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64); // rax
  int v8; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL);
  if ( v7 == CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(v6, (__int64)&v18);
  else
    v7(v6, (__int64)&v18);
  if ( a2 == *(_DWORD *)(a1 + 88) )
    goto LABEL_4;
  *(_DWORD *)(a1 + 88) = a2;
  if ( a2 == 1 )
  {
    v10 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 72));
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 216LL))(v10, a1 + 72);
    v8 = v11;
    if ( v11 < 0 )
    {
      v16 = 46LL;
      goto LABEL_16;
    }
    v12 = *(_QWORD *)(a1 + 48);
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 40) + 96LL))(
                      *(_QWORD *)(a1 + 40),
                      &v19);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 240LL))(v12, *v13);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v19);
    if ( v8 < 0 )
    {
      v15 = (unsigned int)v8;
      v16 = 47LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        (const char *)v15);
      goto LABEL_5;
    }
    v14 = *(_QWORD *)(a1 + 48);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 80));
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 272LL))(v14, a1 + 80);
    v8 = v11;
    if ( v11 < 0 )
    {
      v16 = 48LL;
LABEL_16:
      v15 = (unsigned int)v11;
      goto LABEL_17;
    }
  }
  else
  {
    v11 = VirtualDesktopTabletModePolicy::TransitionToDesktopMode((VirtualDesktopTabletModePolicy *)a1, a3);
    v8 = v11;
    if ( v11 < 0 )
    {
      v16 = 52LL;
      goto LABEL_16;
    }
  }
LABEL_4:
  v8 = 0;
LABEL_5:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v18);
  return (unsigned int)v8;
}
