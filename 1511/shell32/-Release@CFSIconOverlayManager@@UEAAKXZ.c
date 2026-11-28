/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800B16C0
 * Callers:
 *     RefreshOverlayImages @ 0x1800704EC (RefreshOverlayImages.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800706B0 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x1800B35DC (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFSIconOverlayManager::`vftable';
    CDSA_Base<FSIconOverlay>::DestroyCallback((char *)this + 16);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
