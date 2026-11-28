/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke @ 0x1804C4F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802E8854 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x1804C5360 (-_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z.c)
 */

HRESULT __fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke(__int64 a1)
{
  HRESULT result; // eax
  void *v3; // rcx
  CShellItemThumbnailElement *ppT; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<CShellItemThumbnailElement>(*(CShellItemThumbnailElement **)(*(_QWORD *)(a1 + 24) + 16LL), &ppT) < 0 )
    result = DeleteObject(*(HGDIOBJ *)(a1 + 16));
  else
    result = CShellItemThumbnailElement::_SetImage(ppT, *(HBITMAP__ **)(a1 + 16), *(WTS_ALPHATYPE *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
