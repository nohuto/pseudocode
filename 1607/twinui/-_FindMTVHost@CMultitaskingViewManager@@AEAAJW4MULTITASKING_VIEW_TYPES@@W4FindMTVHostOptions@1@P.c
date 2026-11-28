/*
 * XREFs of ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18014D818
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18014D760 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D940 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E050 (-GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEA.c)
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z @ 0x180425150 (-IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsViewVisible@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z @ 0x1800441E0 (-IsViewVisible@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z.c)
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18014E234 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewManager::_FindMTVHost(
        __int64 a1,
        int a2,
        int a3,
        __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned int v5; // edi
  int v7; // ebx
  unsigned __int64 *v9; // rsi
  char v10; // r13
  unsigned __int64 v11; // rbp
  __int64 v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, unsigned __int64 **); // rax

  v5 = 0;
  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  v9 = a5;
  if ( a5 )
    *a5 = -1LL;
  v10 = 0;
  v11 = 0LL;
  if ( *(_QWORD *)(a1 + 208) )
  {
    v13 = 0LL;
    while ( !v10 )
    {
      if ( ((unsigned int)CMultitaskingViewManager::s_GetMTVHostType(*(_QWORD *)(v13 + *(_QWORD *)(a1 + 200))) & a2) != 0 )
      {
        if ( v7 != 1 )
          goto LABEL_12;
        v16 = *(_QWORD *)(v13 + *(_QWORD *)(a1 + 200));
        v17 = *(__int64 (__fastcall **)(__int64, unsigned __int64 **))(*(_QWORD *)v16 + 32LL);
        if ( (char *)v17 == (char *)CMultitaskingViewHostBase<IAltTabViewHost>::IsViewVisible )
          CMultitaskingViewHostBase<IAltTabViewHost>::IsViewVisible(v16, &a5);
        else
          v17(v16, &a5);
        if ( (_DWORD)a5 )
        {
LABEL_12:
          v10 = 1;
          if ( a4 )
          {
            v14 = (__int64 *)(v13 + *(_QWORD *)(a1 + 200));
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
            v15 = *v14;
            v7 = a3;
            *a4 = v15;
          }
          if ( v9 )
            *v9 = v11;
        }
      }
      ++v11;
      v13 += 16LL;
      if ( v11 >= *(_QWORD *)(a1 + 208) )
      {
        if ( v10 )
          return v5;
        return (unsigned int)-2147319765;
      }
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v5;
}
