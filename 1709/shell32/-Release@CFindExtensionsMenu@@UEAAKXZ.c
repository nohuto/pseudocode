/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18025F650
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18025F8E0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     HDXA_Destroy @ 0x180081CF4 (HDXA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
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
