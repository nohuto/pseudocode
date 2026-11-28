/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397ABC
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397CD8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18002D37C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180283288 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??$Callback@UIPopupEventHandler@@VCImmersiveOpenWithUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCImmersiveOpenWithUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180392AD8 (--$Callback@UIPopupEventHandler@@VCImmersiveOpenWithUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180394AB8 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180399E7C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18039B690 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18039BBEC (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805742A0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18058F708 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  unsigned int v1; // edx
  int inited; // edi
  __int64 *v4; // rbx
  volatile int *v5; // rbx
  __int64 v6; // rdi
  volatile int **v7; // rax
  int v8; // eax
  volatile int *v9; // rcx
  unsigned int v11; // [rsp+60h] [rbp+20h] BYREF
  volatile int *v12; // [rsp+68h] [rbp+28h] BYREF

  v1 = 196610;
  if ( *((_DWORD *)this + 123) == 1 )
    v1 = 65538;
  inited = CDUIResourceManager::InitThread((__int64)&g_ImmersiveOpenWithDUILifetimeManager, v1);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 56) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register();
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register();
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register();
          if ( inited < 0 )
            goto LABEL_22;
          v4 = (__int64 *)((char *)this + 72);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v11,
                     (struct DirectUI::Element **)this + 9);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 424,
                     *v4,
                     (__int64)this + 40);
          if ( inited < 0 )
            goto LABEL_22;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_22;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v4, 1);
          if ( inited < 0 )
            goto LABEL_22;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v4, v11);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 344LL))(
                     *((_QWORD *)this + 8),
                     *v4);
          if ( inited < 0 )
            goto LABEL_22;
          CImmersiveOpenWithUI::InitializeFocus(this);
          Microsoft::WRL::Callback<IPopupEventHandler,CImmersiveOpenWithUI,IPopupWindow *>(&v12, (__int64)this);
          v5 = v12;
          if ( v12 )
            inited = (*(__int64 (__fastcall **)(_QWORD, volatile int *))(**((_QWORD **)this + 8) + 168LL))(
                       *((_QWORD *)this + 8),
                       v12);
          else
            inited = -2147024882;
          if ( inited >= 0 )
          {
            v6 = *((_QWORD *)this + 8);
            v7 = Microsoft::WRL::Callback<IPopupEventHandler,CImmersiveOpenWithUI,IPopupWindow *>(&v12, (__int64)this);
            v8 = (*(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 320LL))(v6, *v7);
            v9 = v12;
            inited = v8;
            if ( v12 )
            {
              v12 = 0LL;
              (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          if ( v5 )
            (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( inited < 0 )
LABEL_22:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 9), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
