/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180465030
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1804655B0 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
