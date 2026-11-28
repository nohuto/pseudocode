/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAXXZ @ 0x18058F640
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1803F5D08 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x18058FA58 (-_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_783ee87401dd74097b73346a2914b0e0_>::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  CShellItemThumbnailElement *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<CShellItemThumbnailElement>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) < 0 )
    result = DeleteObject(*(HGDIOBJ *)(a1 + 16));
  else
    result = CShellItemThumbnailElement::_SetImage(v4, *(HBITMAP *)(a1 + 16), (enum WTS_ALPHATYPE)*(_DWORD *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
