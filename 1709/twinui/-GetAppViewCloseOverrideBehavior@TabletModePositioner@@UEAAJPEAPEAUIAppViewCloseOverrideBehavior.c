/*
 * XREFs of ?GetAppViewCloseOverrideBehavior@TabletModePositioner@@UEAAJPEAPEAUIAppViewCloseOverrideBehavior@@@Z @ 0x18041D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetAppViewCloseOverrideBehavior(
        TabletModePositioner *this,
        IAppViewCloseOverrideBehavior **behavior)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, IAppViewCloseOverrideBehavior **); // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *behavior = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IAppViewCloseOverrideBehavior **))&this->gap30;
  if ( !v2 )
    return 2147500037LL;
  v4 = (**v2)(v2, &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473, behavior);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x22Fu, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
  return v5;
}
