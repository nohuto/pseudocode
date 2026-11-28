/*
 * XREFs of _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch$8 @ 0x180249FC7
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::catch_8(wil *a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v3);
  return &loc_180249EE0;
}
