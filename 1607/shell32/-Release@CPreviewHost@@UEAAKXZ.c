/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ @ 0x1800514B0
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18008FADC (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18005153C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPreviewHost::Release(CPreviewHost *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
