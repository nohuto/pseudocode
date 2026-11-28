/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18000D724
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x18000D5C0 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18001E5C4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18041C950 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // esi
  HDPA *v3; // rbx
  HDPA v4; // rax
  HWND v5; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *(_QWORD *)this = &CPreviewHost::`vftable';
  SafeRelease<CRichPreviewThreadData>((char *)this + 40);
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
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((char *)this + 48);
  SafeRelease<IUpdatableItemSet>((char *)this + 24);
  v5 = (HWND)*((_QWORD *)this + 7);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((char *)this + 48);
}
