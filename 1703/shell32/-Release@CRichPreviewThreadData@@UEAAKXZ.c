/*
 * XREFs of ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18041C950
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18000D724 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18001E5C4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180412604 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804126F4 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x180412804 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x18041C30C (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18041D610 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CRichPreviewThreadData::Release(CRichPreviewThreadData *this)
{
  unsigned __int32 v2; // edi
  bool v3; // zf

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    v3 = *((_QWORD *)this + 5) == 0LL;
    *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
    if ( !v3 )
      CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
