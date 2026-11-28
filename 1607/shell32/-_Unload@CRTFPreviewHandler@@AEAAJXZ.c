/*
 * XREFs of ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x18034E3E8
 * Callers:
 *     ??_GCRTFPreviewHandler@@AEAAPEAXI@Z @ 0x18034D830 (--_GCRTFPreviewHandler@@AEAAPEAXI@Z.c)
 *     ?Unload@CRTFPreviewHandler@@UEAAJXZ @ 0x18034DDF0 (-Unload@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::_Unload(CRTFPreviewHandler *this)
{
  void *v2; // rcx
  HWND v3; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  v3 = (HWND)*((_QWORD *)this + 8);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  return 0LL;
}
