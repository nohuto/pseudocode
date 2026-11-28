/*
 * XREFs of ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DC724
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x1802E2130 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x1802DF800 (-Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::CreateInstance(IID *riid, void **ppv)
{
  _DWORD *v4; // rbx
  unsigned int v5; // edi

  *ppv = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CAutoplayDeviceEventHandlerInfo::`vftable';
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = QISearch(v4, &stru_1805012C0, riid, ppv);
    CAutoplayDeviceEventHandlerInfo::Release((CAutoplayDeviceEventHandlerInfo *)v4);
  }
  return v5;
}
