/*
 * XREFs of _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$0 @ 0x180237E84
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch_0()
{
  int v0; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v0 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v0);
  }
  return &loc_180237B1C;
}
