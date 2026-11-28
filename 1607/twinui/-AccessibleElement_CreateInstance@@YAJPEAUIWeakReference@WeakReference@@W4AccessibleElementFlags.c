/*
 * XREFs of ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800B2E50
 * Callers:
 *     ?v_InitAccessibleObject@CVirtualDesktopNewElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180022CB0 (-v_InitAccessibleObject@CVirtualDesktopNewElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_G.c)
 *     ?v_InitAccessibleObject@CVirtualDesktopContainerElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180024000 (-v_InitAccessibleObject@CVirtualDesktopContainerElement@@MEAAJPEAUIWeakReference@WeakReference@@.c)
 *     ?v_InitAccessibleObject@CVirtualDesktopItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180024E00 (-v_InitAccessibleObject@CVirtualDesktopItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A05B0 (-v_InitAccessibleObject@CMultitaskingViewElementBase@@MEAAJPEAUIWeakReference@WeakReference@@AEB.c)
 *     ?v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18013CDB0 (-v_InitAccessibleObject@LightDismissElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 *     ?v_InitAccessibleObject@CMultitaskingViewFrameElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18013F660 (-v_InitAccessibleObject@CMultitaskingViewFrameElement@@MEAAJPEAUIWeakReference@WeakReference@@AE.c)
 *     ?v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180142750 (-v_InitAccessibleObject@CScrollViewer@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX.c)
 *     ?v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180143520 (-v_InitAccessibleObject@CSwitchItemGrid@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPE.c)
 *     ?v_InitAccessibleObject@SwitchItemThumbnailElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x180436380 (-v_InitAccessibleObject@SwitchItemThumbnailElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C970 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UIInvokeProvider@@U?$InterfaceList@UISelectionProvider@@U?$InterfaceList@UISelectionItemProvider@@U?$InterfaceList@UIScrollProvider@@U?$InterfaceList@UIScrollItemProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009ECE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIRawElem.c)
 *     ??$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Details@WRL@Microsoft@@YAJPEAPEAVAccessibleElement@@AEAPEAUIWeakReference@WeakReference@@AEAW4AccessibleElementFlags@@AEAJ@Z @ 0x1800B2518 (--$MakeAndInitialize@VAccessibleElement@@V1@AEAPEAUIWeakReference@WeakReference@@AEAW4Accessible.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AccessibleElement_CreateInstance(__int64 a1, int a2, int a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int v7; // eax
  int CanCastTo; // edi
  _QWORD *v9; // rsi
  volatile int *v10; // rdx
  _QWORD *v11; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF
  int v19; // [rsp+58h] [rbp+38h] BYREF
  int v20; // [rsp+60h] [rbp+40h] BYREF

  v20 = a3;
  v19 = a2;
  v18 = a1;
  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<AccessibleElement,AccessibleElement,WeakReference::IWeakReference * &,enum AccessibleElementFlags &,long &>(
         &a5,
         &v18,
         &v19,
         &v20);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 802LL;
    goto LABEL_17;
  }
  *v5 = 0LL;
  v9 = a5;
  if ( !*a4
    && a4[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a4[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a4[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *v5 = a5;
    (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
    CanCastTo = 0;
    goto LABEL_11;
  }
  if ( *a4 == -1599587927
    && a4[1] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
    && a4[2] == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
    && a4[3] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4]
    || *a4 == -690132783
    && a4[1] == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
    && a4[2] == *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
    && a4[3] == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
  {
    *v5 = a5;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragment,Microsoft::WRL::Details::InterfaceList<IRawElementProviderFragmentRoot,Microsoft::WRL::Details::InterfaceList<IInvokeProvider,Microsoft::WRL::Details::InterfaceList<ISelectionProvider,Microsoft::WRL::Details::InterfaceList<ISelectionItemProvider,Microsoft::WRL::Details::InterfaceList<IScrollProvider,Microsoft::WRL::Details::InterfaceList<IScrollItemProvider,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
                  (__int64)(a5 + 1),
                  (__int64)a4,
                  v5);
    if ( CanCastTo >= 0 )
      goto LABEL_10;
    v15 = v9 + 8;
    if ( *a4 == -1317183097
      && a4[1] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
      && a4[2] == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
      && a4[3] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
    {
      *v5 = v15;
    }
    else
    {
      if ( *a4 != -802864655
        || a4[1] != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
        || a4[2] != *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
        || a4[3] != *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
      {
        CanCastTo = -2147467262;
        goto LABEL_9;
      }
      *v5 = v15 + 1;
    }
    CanCastTo = 0;
  }
LABEL_9:
  if ( CanCastTo >= 0 )
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_11:
    v11 = a5;
    goto LABEL_12;
  }
  v13 = (unsigned int)CanCastTo;
  v14 = 803LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
    (const char *)v13,
    savedregs);
  v11 = a5;
LABEL_12:
  if ( v11 )
  {
    a5 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v11,
      v10);
  }
  return (unsigned int)CanCastTo;
}
