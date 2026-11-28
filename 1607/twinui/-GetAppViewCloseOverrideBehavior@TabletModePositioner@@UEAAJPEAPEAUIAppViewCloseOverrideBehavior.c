/*
 * XREFs of ?GetAppViewCloseOverrideBehavior@TabletModePositioner@@UEAAJPEAPEAUIAppViewCloseOverrideBehavior@@@Z @ 0x180526070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetAppViewCloseOverrideBehavior(
        TabletModePositioner *this,
        struct IAppViewCloseOverrideBehavior **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 22) )
    return 2147500037LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppViewCloseOverrideBehavior **))this + 22))(
         *((_QWORD *)this + 22),
         &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473,
         a2);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x236,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
