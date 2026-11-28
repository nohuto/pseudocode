/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ @ 0x18005153C
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x1800514B0 (-Release@CPreviewHost@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@VCRichPreviewThreadData@@V?$CTContainer_PolicyUnOwned@VCRichPreviewThreadData@@@@@@QEAAHXZ @ 0x18008FBC4 (-Destroy@-$CDPA_Base@VCRichPreviewThreadData@@V-$CTContainer_PolicyUnOwned@VCRichPreviewThreadDa.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x180093E4C (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804AE300 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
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
  CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((char *)this + 48);
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  v5 = (HWND)*((_QWORD *)this + 7);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *v3 )
    CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy((char *)this + 48);
}
