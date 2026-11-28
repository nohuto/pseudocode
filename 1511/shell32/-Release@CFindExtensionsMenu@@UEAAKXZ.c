/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x1802C2AC0
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802C3260 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     HDXA_Destroy @ 0x1800CC480 (HDXA_Destroy.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
    HDXA_Destroy(*((HDSA *)this + 2));
    DSA_Destroy(*((HDSA *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
