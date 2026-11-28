/*
 * XREFs of ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1800DE110
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800DD5A4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800DE170 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CExplorerBrowser::_CleanupFrame(CExplorerBrowser *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 51);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    IUnknown_SetSite(*((IUnknown **)this + 51), 0LL);
  }
  v3 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 50) = 0LL;
}
