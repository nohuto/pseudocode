/*
 * XREFs of _CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch$0 @ 0x1802A9DC7
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *CWcmListener::_UpdateNetworkInterfaceMapEntry_::_1_::catch_0()
{
  int v0; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v0 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v0);
  }
  return &loc_1802A9A5F;
}
