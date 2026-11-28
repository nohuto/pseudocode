/*
 * XREFs of ?SetComponentWindowSite@ComponentUIHostedAppFrame@@UEAAJPEAUICoreWindowSite@Core@UI@Windows@@@Z @ 0x18039C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetComponentWindowSite(
        ComponentUIHostedAppFrame *this,
        Windows::UI::Core::ICoreWindowSite *site)
{
  IAgileReference **v2; // rbx
  CImpWndProc_vtbl *v4; // rcx
  int AgileReference; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IAgileReference **)&this->CImpWndProc;
  v4 = this->CImpWndProc::__vftable;
  *v2 = 0LL;
  if ( v4 )
    (*((void (__fastcall **)(CImpWndProc_vtbl *))v4->AddRef + 2))(v4);
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288, site, v2);
  v6 = AgileReference;
  if ( AgileReference >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x654u, "internal\\sdk\\inc\\wil\\com.h", AgileReference);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1EDu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v6);
  return v6;
}
