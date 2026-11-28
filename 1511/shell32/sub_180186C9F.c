/*
 * XREFs of sub_180186C9F @ 0x180186C9F
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18056FBD0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *sub_180186C9F()
{
  unsigned int v0; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v0 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 60LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v0);
  }
  return &loc_1801DD539;
}
