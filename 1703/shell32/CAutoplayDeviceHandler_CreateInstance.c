/*
 * XREFs of CAutoplayDeviceHandler_CreateInstance @ 0x1802E2140
 * Callers:
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1802DC68C (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1802DBB28 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802DF830 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CAutoplayDeviceHandler *v6; // rax
  CAutoplayDeviceHandler *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayDeviceHandler *)DirectUI::HAllocAndZero((DirectUI *)0x260);
  if ( v6 )
    v7 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180501300, a2, a3);
    CAutoplayDeviceHandler::Release(v7);
  }
  return v5;
}
