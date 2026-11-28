/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18009AB28
 * Callers:
 *     ?GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z @ 0x18004A380 (-GetWindow@CDefFolderMenu@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180226CC0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     IsImmersiveUICaller @ 0x18022C268 (IsImmersiveUICaller.c)
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BC3A0 (-_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802ED760 (-GetWindow@CCommandModuleSite@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180326BE0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z @ 0x180376980 (-AttemptExecuteOnItem@ShellPlaceholderLinkVerb@@AEAAJPEAUIShellItem2@@AEA_N@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803772C0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 *     ?Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18042FA70 (-Invoke@CCopyMoveToChooseFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18042FB90 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x180430CA4 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18045B760 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetParentWindow(struct IUnknown *a1, HWND *a2)
{
  void *v2; // rbx
  HRESULT Window; // edi
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  ppv = a1;
  v6 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window >= 0 || IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) < 0 )
    {
      a1 = (struct IUnknown *)ppv;
    }
    else
    {
      if ( v2 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
      a1 = (struct IUnknown *)ppv;
      v2 = ppv;
    }
  }
  while ( a1 && Window < 0 );
  v6 = v2;
  SafeRelease<IUnknown>(&v6);
  return (unsigned int)Window;
}
