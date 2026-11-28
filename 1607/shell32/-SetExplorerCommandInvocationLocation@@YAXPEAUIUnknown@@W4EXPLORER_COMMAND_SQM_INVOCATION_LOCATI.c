/*
 * XREFs of ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18015D448
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18015CB30 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180179150 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18042F4C8 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800B1E60 (-SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetExplorerCommandInvocationLocation(IUnknown *a1, unsigned int a2)
{
  __int64 (__fastcall *v4)(__int64, int); // rax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
         &ppvOut) >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)ppvOut + 32LL);
    if ( v4 == CDefView::SetInvocationLocation )
      CDefView::SetInvocationLocation((__int64)ppvOut, a2);
    else
      v4((__int64)ppvOut, a2);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
}
