/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x18006E89C
 * Callers:
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E150 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopSwitchAnimator@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopS.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006ED00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18006ED00.c)
 *     ??0TouchpadActionsManager@@QEAA@XZ @ 0x18006ED64 (--0TouchpadActionsManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(
        ITouchpadActionsManager **result)
{
  TouchpadActionsManager *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager> *v4; // rbx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager> *, const _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v7; // edi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *); // rax

  *result = 0LL;
  v2 = (TouchpadActionsManager *)operator new(0x20uLL, &std::nothrow);
  if ( v2 )
  {
    TouchpadActionsManager::TouchpadActionsManager(v2);
    v4 = v3;
    QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager> *, const _GUID *, void **))v3->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface(
                    v4,
                    &GUID_6f47a920_e6de_4062_afd5_792885356de2,
                    (void **)result);
    else
      Interface = QueryInterface(v4, &GUID_6f47a920_e6de_4062_afd5_792885356de2, (void **)result);
    v7 = Interface;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *))v4->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *)v4);
    else
      Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopSwitchAnimator> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
