/*
 * XREFs of ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x180422CEC
 * Callers:
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D3E3C (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18041F3E0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@Z @ 0x180422BA8 (-_Reserve@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@IEAAX_K@.c)
 */

unsigned __int64 __fastcall std::vector<ViewMonitorInfoAuto>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 *v10; // rcx
  __int64 v11; // rsi
  __int64 *v12; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<ViewMonitorInfoAuto>::_Reserve(a1);
    v11 = a1[1];
    if ( v11 )
    {
      v12 = (__int64 *)a1[1];
      *(_QWORD *)v11 = *(_QWORD *)a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v12);
      *(_DWORD *)(v11 + 8) = *(_DWORD *)(a2 + 8);
      result = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v11 + 16) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = std::vector<ViewMonitorInfoAuto>::_Reserve(a1);
    v7 = *a1;
    v8 = 3 * v6;
    v9 = a1[1];
    if ( v9 )
    {
      v10 = (__int64 *)a1[1];
      *(_QWORD *)v9 = *(_QWORD *)(v7 + 8 * v8);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(v7 + 8 * v8 + 8);
      result = *(_QWORD *)(v7 + 8 * v8 + 16);
      *(_QWORD *)(v9 + 16) = result;
    }
  }
  a1[1] += 24LL;
  return result;
}
