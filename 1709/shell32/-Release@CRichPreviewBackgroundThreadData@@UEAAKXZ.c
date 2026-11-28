/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18041F3B0
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ @ 0x18011D2C0 (-Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ @ 0x18011D2D0 (-Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x18041EC68 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804204A0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x18041EB98 (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::Release(CRichPreviewBackgroundThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v2 && this )
  {
    CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
