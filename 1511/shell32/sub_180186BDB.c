/*
 * XREFs of sub_180186BDB @ 0x180186BDB
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18056FBD0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_180186BDB(wil *a1)
{
  unsigned int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 80LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v1);
  return &loc_1801DCBE4;
}
