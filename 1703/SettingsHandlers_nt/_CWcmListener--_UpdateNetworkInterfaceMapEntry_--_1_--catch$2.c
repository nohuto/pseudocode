/*
 * XREFs of _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$2 @ 0x18024C2B8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch_2()
{
  int v0; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v0 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v0);
  }
  return &loc_18024BFE0;
}
