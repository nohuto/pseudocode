/*
 * XREFs of ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x1800DFE64
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x1802B9C4C (-_CheckSmartRestart@CSwitchController@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1802BA0E8 (-s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CSwitchController::_CheckSmartRestart(CSwitchController *this, const unsigned __int16 *a2)
{
  struct IImmersiveApplication **v2; // rbx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+20h] BYREF

  v2 = (struct IImmersiveApplication **)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( (!CompareFileTime((const FILETIME *)this + 15, &CSwitchController::c_ftEmpty)
       || CompareFileTime((const FILETIME *)this + 15, &SystemTimeAsFileTime) > 0)
      && (*(int (__fastcall **)(struct IImmersiveApplication *, const unsigned __int16 *, int *))(*(_QWORD *)*v2 + 88LL))(
           *v2,
           a2,
           &v5) >= 0
      && v5 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             (const GUID *const)&SID_ProcessLifetimeManagerControl,
             &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 184LL))(
          ppvOut,
          *v2,
          2LL);
        CSwitchController::s_SQMSmartRestart(*v2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2);
        *((FILETIME *)this + 15) = CSwitchController::c_ftEmpty;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
  }
}
