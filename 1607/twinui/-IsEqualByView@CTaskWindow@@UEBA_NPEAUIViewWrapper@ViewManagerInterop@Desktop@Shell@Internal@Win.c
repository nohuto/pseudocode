/*
 * XREFs of ?IsEqualByView@CTaskWindow@@UEBA_NPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009AE10
 * Callers:
 *     ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z @ 0x18007B700 (-OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z.c)
 *     ?MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z @ 0x1800971E0 (-MatchByWindow@CImmersiveApp@@UEBA_NAEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z.c)
 *     ?IsEqualByHwnd@CImmersiveApp@@UEAAJPEAUHWND__@@PEAH@Z @ 0x180099470 (-IsEqualByHwnd@CImmersiveApp@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     ?s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEA70 (-s_SpecialMsgWndProc@CIAMSpecialWindowBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x180174090 (-HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 *     ??$FindEx@VCTaskWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCTaskWindowFinder@@AEBV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18019557C (--$FindEx@VCTaskWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UITaskWindow@@@WRL@Microsoft@@V-$C.c)
 * Callees:
 *     ?IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAE@Z @ 0x18011D9F0 (-IsEqual@ViewWrapperBase@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CTaskWindow::IsEqualByView(
        CTaskWindow *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ViewWrapperBase *v2; // rcx
  char v3; // bl
  int (*v4)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *); // rax
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (ViewWrapperBase *)*((_QWORD *)this + 6);
  v3 = 0;
  v6 = 0;
  if ( v2 )
  {
    v4 = *(int (**)(ViewWrapperBase *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))(*(_QWORD *)v2 + 72LL);
    if ( v4 == ViewWrapperBase::IsEqual )
      ViewWrapperBase::IsEqual(v2, a2, &v6);
    else
      ((void (__fastcall *)(ViewWrapperBase *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, unsigned __int8 *))v4)(
        v2,
        a2,
        &v6);
    if ( v6 )
      return 1;
  }
  return v3;
}
