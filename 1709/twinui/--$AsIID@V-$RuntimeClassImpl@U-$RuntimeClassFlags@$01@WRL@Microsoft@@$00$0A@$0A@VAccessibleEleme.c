/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VAccessibleElementBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E37B8
 * Callers:
 *     ?v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5370 (-v_InitAccessibleObject@CSwitchItemElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PE.c)
 *     ?AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags@@JAEBU_GUID@@PEAPEAX@Z @ 0x1800D912C (-AccessibleElement_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@W4AccessibleElementFlags.c)
 *     ?v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DA230 (-v_InitAccessibleObject@CGlyphButtonElement@@MEAAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRawElementProviderFragment@@UIRawElementProviderFragmentRoot@@UIInvokeProvider@@UISelectionProvider@@UISelectionItemProvider@@UIScrollProvider@@UIScrollItemProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BDDA0 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRawEleme.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,AccessibleElementBase>>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *implements,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **ppvObject,
        bool *a4)
{
  int v4; // edi
  char v7; // cl
  char v8; // al
  signed int v9; // edi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridProvider,IGridItemProvider> > *v11; // rsi

  v4 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = implements;
    implements->AddRef(implements);
    return 0LL;
  }
  else
  {
    v7 = 1;
    if ( riid->Data1 == -1599587927
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_a0a839a9_8da1_4a82_806a_8e0d44e79f56.Data4[4] )
    {
      *ppvObject = implements;
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    if ( !v8 )
    {
      if ( riid->Data1 == -690132783
        && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data2
        && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4
        && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c.Data4[4] )
      {
        *ppvObject = implements;
      }
      else
      {
        v7 = 0;
      }
      if ( !v7
        && (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider>::CanCastToHelper<0>(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)&implements->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider>,
                  riid,
                  ppvObject,
                  a4) < 0 )
      {
        v11 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridProvider,IGridItemProvider> > *)&implements[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider>;
        if ( riid->Data1 == -1317183097
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b17d6187_0907_464b_a168_0ef17a1572b1.Data4[4] )
        {
          *ppvObject = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)v11;
        }
        else if ( riid->Data1 == -802864655
               && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data2
               && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4
               && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_d02541f1_fb81_4d64_ae32_f520f8a6dbd1.Data4[4] )
        {
          *ppvObject = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> *)&v11->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGridItemProvider>;
        }
        else
        {
          v4 = -2147467262;
        }
      }
    }
    v9 = (v4 >> 31) & 0x80004002;
    if ( v9 >= 0 )
      (*ppvObject)->AddRef(*ppvObject);
    return (unsigned int)v9;
  }
}
