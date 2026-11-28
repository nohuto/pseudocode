/*
 * XREFs of sub_180317BB4 @ 0x180317BB4
 * Callers:
 *     sub_180313D80 @ 0x180313D80 (sub_180313D80.c)
 *     ?_Getint@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0HHAEAH@Z @ 0x180313E90 (-_Getint@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAHAEAV-$ist.c)
 * Callees:
 *     sub_18031E4E8 @ 0x18031E4E8 (sub_18031E4E8.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_180317BB4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = -2147418113;
  if ( *(_QWORD *)(a2 + 8) && (int)sub_18031E4E8(a1, **(_QWORD **)a2, &v6) >= 0 )
  {
    sub_180548668(v6, a3);
    return 0;
  }
  return v4;
}
