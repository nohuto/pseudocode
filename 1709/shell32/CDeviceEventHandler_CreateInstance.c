/*
 * XREFs of CDeviceEventHandler_CreateInstance @ 0x180259AA0
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1801946B4 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x180255900 (-Release@CDeviceEventHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CDeviceEventHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CDeviceEventHandler::`vftable';
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 2) = 0LL;
    *(GUID *)(v6 + 24) = GUID_NULL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1804FFB80, a2, a3);
    CDeviceEventHandler::Release((CDeviceEventHandler *)v6);
  }
  return v5;
}
