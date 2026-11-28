/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18041D610
 * Callers:
 *     ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x180412230 (-DoPreview@CPreviewHost@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804122F0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x1804123F0 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SetFocus@CPreviewHost@@UEAAJXZ @ 0x1804124C0 (-SetFocus@CPreviewHost@@UEAAJXZ.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x1804124F0 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x180412550 (-WindowSized@CPreviewHost@@UEAAJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180412604 (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x180412804 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x18041C7F8 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18041C950 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

signed int __fastcall CRichPreviewThreadData::_PostMessageToBGThread(
        CRichPreviewThreadData *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = (HWND)*((_QWORD *)this + 5);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
