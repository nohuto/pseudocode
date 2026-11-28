/*
 * XREFs of ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x1803E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800149D8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopPositioner::ControlLost(
        CDesktopPositioner *this,
        IObjectArray *viewArray,
        __int64 __formal,
        IUnknown **handoffContextUnk)
{
  unsigned int i; // esi
  unsigned int viewCount; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+68h] [rbp+20h] BYREF

  *handoffContextUnk = 0LL;
  ((void (__fastcall *)(IObjectArray *, unsigned int *, __int64))viewArray->GetCount)(viewArray, &viewCount, __formal);
  for ( i = 0; i < viewCount; ++i )
  {
    view.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    viewArray->GetAt(viewArray, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view);
    CDesktopPositioner::_PersistPosition((CDesktopPositioner *)((char *)this - 120), view.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
}
