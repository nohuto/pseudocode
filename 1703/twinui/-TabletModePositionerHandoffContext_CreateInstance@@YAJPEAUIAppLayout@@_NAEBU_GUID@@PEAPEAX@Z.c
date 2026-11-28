/*
 * XREFs of ?TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18046143C
 * Callers:
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180457020 (-ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnkno.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB338 (-InternalRelease@-$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTabletModePositionerHandoffContext@@V1@AEAPEAUIAppLayout@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVTabletModePositionerHandoffContext@@AEAPEAUIAppLayout@@AEA_N@Z @ 0x180461238 (--$MakeAndInitialize@VTabletModePositionerHandoffContext@@V1@AEAPEAUIAppLayout@@AEA_N@Details@WR.c)
 */

__int64 __fastcall TabletModePositionerHandoffContext_CreateInstance(
        IAppLayout *appLayout,
        bool simpleRoundtrip,
        const _GUID *ppv,
        TabletModePositionerHandoffContext **a4)
{
  HRESULT v5; // eax
  HRESULT v6; // ebx
  const _GUID *v7; // rcx
  TabletModePositionerHandoffContext *v8; // rcx
  TabletModePositionerHandoffContext *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IAppLayout *arg1; // [rsp+30h] [rbp+8h] BYREF
  bool arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext> handoffContext; // [rsp+40h] [rbp+18h] BYREF

  arg2 = simpleRoundtrip;
  arg1 = appLayout;
  *a4 = 0LL;
  handoffContext.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> *)&handoffContext);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TabletModePositionerHandoffContext,TabletModePositionerHandoffContext,IAppLayout * &,bool &>(
         &handoffContext.ptr_,
         &arg1,
         &arg2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = handoffContext.ptr_;
      *a4 = handoffContext.ptr_;
      ptr->AddRef(ptr);
      v6 = 0;
    }
    else if ( InlineIsEqualGUID(v7, &GUID_0480d776_b053_4a1f_945d_fac2debae8e6) )
    {
      v8 = handoffContext.ptr_;
      v6 = 0;
      *a4 = handoffContext.ptr_;
      v8->AddRef(v8);
    }
    else
    {
      v6 = -2147467262;
    }
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x2Du, "shell\\twinui\\tabletmode\\lib\\handoffcontext.cpp", v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Cu,
      "shell\\twinui\\tabletmode\\lib\\handoffcontext.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> *)&handoffContext);
  return (unsigned int)v6;
}
