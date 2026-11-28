/*
 * XREFs of ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18002B140
 * Callers:
 *     ?ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180288AC0 (-ActivateHostedApplicationByAppID@CHostedApplicationActivationManager@@UEAAJPEBUtagRECT@@PEBG1PE.c)
 * Callees:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18002AC78 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::ActivateHostedApplicationByAppIDWithOptions(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        CallerIdentity *a4,
        unsigned __int16 *a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, struct IInspectable **),
        struct IInspectable *a7)
{
  struct IInspectable *v9; // rsi
  int v10; // ebx
  __int64 v11; // rcx

  v9 = a7;
  a7->lpVtbl = 0LL;
  *(_OWORD *)(a1 + 108) = *a3;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 168) + 24LL))(
          *(_QWORD *)(a1 + 168),
          a1 + 108,
          *(_QWORD *)(a1 + 128));
  if ( v10 >= 0 )
  {
    a7 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&a7);
    v10 = (**a6)(a6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &a7);
    if ( v10 >= 0 )
    {
      v10 = CHostedApplicationActivationManager::_EnsureApplicationActivated(
              (CHostedApplicationActivationManager *)(a1 - 32),
              a4,
              a5,
              a7);
      if ( v10 >= 0 )
      {
        v11 = *(_QWORD *)(a1 + 168);
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v9->lpVtbl = *(struct IInspectableVtbl **)(a1 + 168);
        v10 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&a7);
  }
  return (unsigned int)v10;
}
