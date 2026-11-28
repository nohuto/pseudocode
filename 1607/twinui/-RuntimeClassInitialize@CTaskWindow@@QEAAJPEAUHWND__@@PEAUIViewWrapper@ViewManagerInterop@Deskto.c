/*
 * XREFs of ?RuntimeClassInitialize@CTaskWindow@@QEAAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18009B028
 * Callers:
 *     ??$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEAPEAUHWND__@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAW4TASK_WINDOW_TYPE@@AEAPEAUIImmersiveApplicationInternal@@AEAPEBUtagRECT@@AEAPEBUAPPLICATION_VIEW_DATA@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskWindow@@AEAPEAUHWND__@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAW4TASK_WINDOW_TYPE@@AEAPEAUIImmersiveApplicationInternal@@AEAPEBUtagRECT@@AEAPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x1800DD420 (--$MakeAndInitialize@VCTaskWindow@@UITaskWindow@@AEAPEAUHWND__@@AEAPEAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ @ 0x18009A5A8 (-_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ.c)
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ @ 0x18009A900 (-UpdateTitle@CTaskWindow@@UEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z @ 0x180194F58 (-s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_QueryCloakedState@CTaskWindow@@AEAAXXZ @ 0x1802AB3C0 (-_QueryCloakedState@CTaskWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CTaskWindow::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // rdx
  void (*v11)(void); // rax
  __int64 result; // rax
  unsigned int v13; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)(a1 + 40) = a2;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 56), a3);
  v10 = a5;
  *(_DWORD *)(a1 + 48) = a4;
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)(a1 + 136), v10);
  if ( a2 )
  {
    if ( !(unsigned int)GetWindowBand(*(_QWORD *)(a1 + 40), &v13) )
    {
      result = ResultFromKnownLastError();
      if ( (int)result < 0 )
        return result;
    }
    if ( !(unsigned __int8)CTaskWindow::s_ValidateCreationZbidAndConvert(v13, a1 + 52) )
      return 2147947423LL;
  }
  else
  {
    CTaskWindow::s_ValidateCreationZbidAndConvert(1LL, a1 + 52);
  }
  if ( !a6
    || !a7
    || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 64LL))(a1 + 8), (int)result >= 0) )
  {
    if ( *(_QWORD *)(a1 + 40) )
      CTaskWindow::_QueryCloakedState((CTaskWindow *)a1);
    v11 = *(void (**)(void))(*(_QWORD *)(a1 + 8) + 136LL);
    if ( (char *)v11 == (char *)CTaskWindow::UpdateTitle )
      CTaskWindow::UpdateTitle((CTaskWindow *)(a1 + 8));
    else
      v11();
    return CTaskWindow::_RegisterForViewReadinessChanges((CTaskWindow *)a1);
  }
  return result;
}
