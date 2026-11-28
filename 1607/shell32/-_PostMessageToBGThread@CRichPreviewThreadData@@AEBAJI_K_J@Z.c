/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804AEEEC
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180177E60 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x1804A2970 (-DoPreview@CPreviewHost@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1804A2A40 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetFocus@CPreviewHost@@UEAAJXZ @ 0x1804A2B30 (-SetFocus@CPreviewHost@@UEAAJXZ.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x1804A2B60 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x1804A2BC0 (-WindowSized@CPreviewHost@@UEAAJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x1804A2C7C (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThrea.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1804A2E80 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x1804AE1D0 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1804AE300 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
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
