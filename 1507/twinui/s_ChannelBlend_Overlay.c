/*
 * XREFs of s_ChannelBlend_Overlay @ 0x18051E384
 * Callers:
 *     s_BlendOverlayColor @ 0x18051E32C (s_BlendOverlayColor.c)
 * Callees:
 *     <none>
 */

char __fastcall s_ChannelBlend_Overlay(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // edx

  if ( a2 >= 0x80u )
    LOBYTE(v2) = 2 * (255 - a2) * (a1 - 255) / 255 - 1;
  else
    return 2 * a2 * a1 / 255;
  return v2;
}
