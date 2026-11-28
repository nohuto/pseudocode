/*
 * XREFs of ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18024C428
 * Callers:
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18024A290 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C288 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetBorderVisualOffset(
        CDCompAbstractThumbnail *this,
        IDCompositionVisual *pBorderVisual)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !pBorderVisual )
    return 0LL;
  v3 = ((__int64 (__fastcall *)(IDCompositionVisual *))pBorderVisual->SetOffsetX)(pBorderVisual);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x75Du,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v3);
    return v4;
  }
  v6 = ((__int64 (__fastcall *)(IDCompositionVisual *))pBorderVisual->SetOffsetY)(pBorderVisual);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x75Eu,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v6);
  return v7;
}
