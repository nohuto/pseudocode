/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@PEAVCVirtualDesktopManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAPEAVCVirtualDesktopManager@@@Z @ 0x180446BBC
 * Callers:
 *     ?SuspendModificationsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180449D50 (-SuspendModificationsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040D610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUn_ea_18040D610.c)
 *     ??0VirtualDesktopManagerSuspensionToken@@QEAA@XZ @ 0x180446E34 (--0VirtualDesktopManagerSuspensionToken@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDesktopManager@@@Z @ 0x180448410 (-RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDeskto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopManagerSuspensionToken,IUnknown,CVirtualDesktopManager *>(
        Microsoft::WRL::FtmBase **result,
        CVirtualDesktopManager **<args_0>)
{
  VirtualDesktopManagerSuspensionToken *v4; // rax
  int v5; // ebx
  VirtualDesktopManagerSuspensionToken *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase> *v7; // rdi
  const _GUID *v8; // rdx

  *result = 0LL;
  v4 = (VirtualDesktopManagerSuspensionToken *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    VirtualDesktopManagerSuspensionToken::VirtualDesktopManagerSuspensionToken(v4);
    v7 = v6;
    v5 = VirtualDesktopManagerSuspensionToken::RuntimeClassInitialize(
           v6,
           (ISuspendableVirtualDesktopManager *)((unsigned __int64)&(*<args_0>)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase> & -(__int64)(*<args_0> != 0LL)));
    if ( v5 >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = (Microsoft::WRL::FtmBase *)v7;
        v7->AddRef(v7);
        v5 = 0;
      }
      else
      {
        v5 = -2147467262;
        if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                    &v7->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                    v8,
                    result) >= 0 )
          v5 = 0;
        if ( v5 >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
