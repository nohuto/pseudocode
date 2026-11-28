/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800706B0
 * Callers:
 *     IconOverlayManagerInit @ 0x180070624 (IconOverlayManagerInit.c)
 *     CFSIconOverlayManager_CreateInstance @ 0x1802C9FF0 (CFSIconOverlayManager_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x180070860 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180070EE8 (-_IsSHILInited@@YAHXZ.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800B16C0 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1800B35AC (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( !(unsigned int)_IsSHILInited() )
      FileIconInit(1LL);
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(v6 + 16, 10LL) )
      v7 = QISearch(v6, &stru_1805FC210, a2, a3);
    else
      v7 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
