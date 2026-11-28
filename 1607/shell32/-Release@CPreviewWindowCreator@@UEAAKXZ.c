/*
 * XREFs of ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x1803BA610
 * Callers:
 *     ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BA220 (-CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPreviewWindowCreator::Release(CPreviewWindowCreator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CPreviewWindowCreator::`vftable';
    DestroyWindow(*((HWND *)this + 3));
    DestroyWindow(*((HWND *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
