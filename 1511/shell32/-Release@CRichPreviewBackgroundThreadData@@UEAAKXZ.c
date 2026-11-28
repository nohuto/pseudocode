/*
 * XREFs of ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x1804A6E50
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ @ 0x1801822F0 (-Release@CRichPreviewBackgroundThreadData@@W7EAAKXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ @ 0x180182300 (-Release@CRichPreviewBackgroundThreadData@@WBA@EAAKXZ.c)
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1804A682C (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804A7FC0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804A674C (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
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
