/*
 * XREFs of ?GetAppViewCloseOverrideBehavior@TabletModePositioner@@UEAAJPEAPEAUIAppViewCloseOverrideBehavior@@@Z @ 0x180457F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetAppViewCloseOverrideBehavior(
        TabletModePositioner *this,
        IAppViewCloseOverrideBehavior **behavior)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *behavior = 0LL;
  if ( !*(_QWORD *)&this->m_state )
    return 2147500037LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IAppViewCloseOverrideBehavior **))&this->m_state)(
         *(_QWORD *)&this->m_state,
         &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473,
         behavior);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x23Du, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v3);
  return v4;
}
