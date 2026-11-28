/*
 * XREFs of ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x18016BC20
 * Callers:
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z @ 0x1800775C4 (-_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x1800778E4 (-_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z @ 0x1800791A8 (-_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z.c)
 * Callees:
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z @ 0x180097740 (-SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSI.c)
 *     ?_RemoveApplication@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x18016B744 (-_RemoveApplication@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z.c)
 *     ?_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@@Z @ 0x18016B884 (-_HandleApplicationActivation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@P.c)
 *     ?_HandleApplicationCreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z @ 0x18016BA00 (-_HandleApplicationCreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_HandleApplicationPrecreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180295774 (-_HandleApplicationPrecreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@.c)
 */

__int64 __fastcall CImmersiveWindowManager::HandleWindowAction(
        __int64 a1,
        IUnknown *a2,
        HWND a3,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a4,
        int a5,
        struct ITaskWindow *a6)
{
  __int64 v7; // r8
  __int64 result; // rax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax

  v7 = 0LL;
  result = 2147942487LL;
  switch ( a5 )
  {
    case 0:
      return CImmersiveWindowManager::_HandleApplicationCreation((IUnknown *)(a1 - 128), a2, a4, a6);
    case 2:
      return CImmersiveWindowManager::_HandleApplicationActivation(
               (CImmersiveWindowManager *)(a1 - 128),
               (struct IImmersiveApplicationInternal *)a2,
               a3);
    case 6:
      return CImmersiveWindowManager::_RemoveApplication(
               (CImmersiveWindowManager *)(a1 - 128),
               (struct IImmersiveApplicationInternal *)a2);
    case 5:
      Release = a2->__vftable[4].Release;
      if ( (char *)Release == (char *)CImmersiveApp::SetApplicationWindow )
        return CImmersiveApp::SetApplicationWindow((__int64)a2, a3, 0, 0);
      else
        return ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, _QWORD))Release)(a2, a3, 0LL, 0LL);
    case 1:
      goto LABEL_17;
    case 7:
      return ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD))a2->__vftable[2].AddRef)(a2, a3, 0LL);
    case 8:
      return CImmersiveWindowManager::_HandleApplicationPrecreation(
               (IUnknown *)(a1 - 128),
               (struct IImmersiveApplicationInternal *)a2);
    default:
      if ( a5 > 8 && a5 <= 11 )
      {
LABEL_17:
        if ( a5 != 1 )
        {
          if ( a5 == 9 )
          {
            v7 = 1LL;
          }
          else if ( a5 == 10 )
          {
            v7 = 2LL;
          }
          else
          {
            v7 = 3LL;
          }
        }
        return ((__int64 (__fastcall *)(IUnknown *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, __int64, struct ITaskWindow *))a2->__vftable[2].QueryInterface)(
                 a2,
                 a4,
                 v7,
                 a6);
      }
      break;
  }
  return result;
}
