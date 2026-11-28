/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x18049C5A4
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049C0E8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x18049E1E8 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x18049E6A0 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 */

unsigned int __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(CHardwareButtonFlyout *this)
{
  CEndpointManager *v2; // rax
  CEndpointManager *v3; // rax
  CEndpointManager *v4; // rcx
  unsigned int result; // eax

  v2 = (CEndpointManager *)operator new(0x28uLL, &std::nothrow);
  if ( v2 )
  {
    CEndpointManager::CEndpointManager(v2, this->_hFlyoutWindow);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  this->_pEndpointManager = v4;
  result = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
    return CEndpointManager::ManageEndpoints(v4);
  return result;
}
