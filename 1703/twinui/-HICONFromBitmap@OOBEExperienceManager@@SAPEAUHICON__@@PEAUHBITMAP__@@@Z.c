/*
 * XREFs of ?HICONFromBitmap@OOBEExperienceManager@@SAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x18036A950
 * Callers:
 *     ?SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z @ 0x18036AD30 (-SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HICON __fastcall OOBEExperienceManager::HICONFromBitmap(HBITMAP__ *bitmap)
{
  int SystemMetrics; // edi
  int v3; // ebx
  HDC DC; // rax
  HBITMAP__ *CompatibleBitmap; // rbx
  HICON v6; // rdi
  _ICONINFO iconInfo; // [rsp+20h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(12);
  v3 = GetSystemMetrics(11);
  DC = GetDC(0LL);
  CompatibleBitmap = CreateCompatibleBitmap(DC, v3, SystemMetrics);
  if ( CompatibleBitmap )
  {
    iconInfo.fIcon = 1;
    *(&iconInfo.yHotspot + 1) = 0;
    iconInfo.hbmColor = bitmap;
    iconInfo.hbmMask = CompatibleBitmap;
    *(_QWORD *)&iconInfo.xHotspot = 0LL;
    v6 = CreateIconIndirect(&iconInfo);
  }
  else
  {
    v6 = 0LL;
  }
  if ( CompatibleBitmap )
    DeleteObject(CompatibleBitmap);
  return v6;
}
