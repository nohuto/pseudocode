/*
 * XREFs of ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1802F7D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180074BD4 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180074D8C (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::RegisterLayoutClient(
        CLayoutManager *this,
        ZBID dwBandID,
        IImmersiveLayoutClient *pClient,
        unsigned int *pdwCookie)
{
  int BandWorkArea; // ebx
  Microsoft::WRL::ComPtr<IBandWorkArea> spBWA; // [rsp+40h] [rbp+8h] BYREF

  spBWA.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  BandWorkArea = CLayoutManager::_GetBandWorkArea((CLayoutManager *)((char *)this - 64), dwBandID, &spBWA.ptr_);
  if ( BandWorkArea >= 0 )
  {
    BandWorkArea = spBWA.ptr_->AddClient(spBWA.ptr_, pClient, pdwCookie);
    if ( BandWorkArea >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 6u);
      CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 64), dwBandID);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBWA);
  return (unsigned int)BandWorkArea;
}
