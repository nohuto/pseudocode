/*
 * XREFs of ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1802B9C4C
 * Callers:
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1802B9930 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x1800DFE64 (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchController::_CheckSmartRestart(CSwitchController *this, struct IImmersiveApplication *a2)
{
  unsigned __int16 *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 **))(*(_QWORD *)a2 + 32LL))(a2, &v4) >= 0 )
    CSwitchController::_CheckSmartRestart(this, v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
}
