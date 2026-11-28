/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804ABD84
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804AC3EC (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x18021AEBC (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1805931A4 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 */

__int64 __fastcall CSendToMenu::_DoDragDrop(
        __int64 a1,
        EdpHelpers *a2,
        IUnknown *a3,
        __int64 a4,
        unsigned int a5,
        struct IDataObject *a6)
{
  __int64 *v9; // rax
  CSendToMenu *v10; // rcx
  int v11; // ebx
  unsigned int KeyState; // edi
  const unsigned __int16 *fuStyle; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+30h] [rbp-48h] BYREF
  struct IDropTarget *v16; // [rsp+38h] [rbp-40h] BYREF

  v16 = 0LL;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>((__int64 *)&v16);
  v11 = UnMarshalFromGIT(*(_DWORD *)(a1 + 60), (__int64)&GUID_0000010e_0000_0000_c000_000000000046, v9);
  if ( a5 )
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(_QWORD *)(a1 + 8), a5);
  if ( v11 >= 0 )
  {
    KeyState = CSendToMenu::_GetKeyState(v10);
    if ( KeyState == 1 )
    {
      KeyState = 9;
      v15 = 1;
      DataObj_SetBlob(v16, (unsigned __int16)word_180707A3C, &v15, 4LL);
    }
    v11 = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, (HWND)a3, v16, a6, fuStyle);
    if ( v11 >= 0 )
    {
      *(_QWORD *)(a1 + 72) = a2;
      IUnknown_SetSite(a3, (IUnknown *)a1);
      v11 = SHSimulateDrop(a3, v16, KeyState, 0LL, 0LL);
      IUnknown_SetSite(a3, 0LL);
      if ( v11 == 1 )
        ShellMessageBoxW(g_hinst, (HWND)a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v11;
}
