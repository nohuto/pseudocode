/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18001F7CC
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18001F650 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180010A2C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18001C358 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804A6E90 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // esi
  HDPA *v3; // rbx
  HDPA v4; // rax
  HWND v5; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *(_QWORD *)this = &CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)this + 5);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 48);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
      LODWORD(v4) = *(_DWORD *)v4;
    if ( v2 >= (int)v4 )
      break;
    if ( g_pfn_DPA_GetPtr(*v3, v2) )
    {
      Ptr = (CRichPreviewThreadData *)g_pfn_DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  v5 = (HWND)*((_QWORD *)this + 7);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 6);
  }
}
