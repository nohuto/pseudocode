/*
 * XREFs of s_BlendOverlayColor @ 0x18051E32C
 * Callers:
 *     ?EnablePlate@CBadgeElement@@QEAAXXZ @ 0x18035D810 (-EnablePlate@CBadgeElement@@QEAAXXZ.c)
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 * Callees:
 *     s_ChannelBlend_Overlay @ 0x18051E384 (s_ChannelBlend_Overlay.c)
 */

__int64 __fastcall s_BlendOverlayColor(__int64 a1, __int64 a2, float a3, float a4)
{
  __int64 v4; // rdx
  unsigned int v5; // r11d
  __int64 v6; // rcx
  char v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int8 v10; // al
  unsigned int v11; // r11d
  int v12; // r10d

  v4 = BYTE1(a1);
  LOBYTE(a1) = -1;
  s_ChannelBlend_Overlay(a1, v4);
  LOBYTE(v6) = -1;
  s_ChannelBlend_Overlay(v6, HIWORD(v5));
  LOBYTE(v8) = v7;
  LOBYTE(v9) = -1;
  v10 = s_ChannelBlend_Overlay(v9, v8);
  return BitmapHelpers::BlendColors((BitmapHelpers *)v11, v12 | (unsigned int)v10, a3, a4);
}
