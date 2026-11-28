/*
 * XREFs of ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z @ 0x18000B8F0
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180089590 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ @ 0x18000B944 (-_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ.c)
 *     ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18000BAE8 (-GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnail::Notify(CPreviewThumbnail *this, const unsigned __int16 *a2)
{
  CPreviewThumbnail *v2; // rbx
  const WCHAR *HideProperty; // rax
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CPreviewThumbnail *)((char *)this - 224);
  HideProperty = CPreviewThumbnail::GetHideProperty((CPreviewThumbnail *)((char *)this - 224), &v6);
  if ( HideProperty && !StrCmpICW(a2, HideProperty) )
    CPreviewThumbnail::_UpdateLayoutPos(v2);
  DirectUI::Value::Release(v6);
  return 0LL;
}
