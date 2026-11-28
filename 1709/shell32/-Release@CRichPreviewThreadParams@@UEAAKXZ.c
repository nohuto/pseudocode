/*
 * XREFs of ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x18041F450
 * Callers:
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x18041ED9C (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804204A0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRichPreviewThreadParams::Release(CRichPreviewThreadParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CRichPreviewThreadParams::`vftable';
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
