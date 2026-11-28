/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x180567F8C
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180569D64 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(HWND *this)
{
  CEndpointManager *v2; // rax

  v2 = (CEndpointManager *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = CEndpointManager::CEndpointManager(v2, this[7]);
  this[3] = (HWND)v2;
  if ( v2 )
    return CEndpointManager::ManageEndpoints(v2);
  else
    return 2147942414LL;
}
