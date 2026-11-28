/*
 * XREFs of ?GetGestureState@MultitaskingViewGestureHandler@@UEAAJPEAPEAUIMultitaskingViewGestureState@@@Z @ 0x1800747A0
 * Callers:
 *     ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007F548 (-_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::GetGestureState(
        MultitaskingViewGestureHandler *this,
        IMultitaskingViewGestureState **ppState)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this->m_gestureStateInternal.ptr_->QueryInterface(
         this->m_gestureStateInternal.ptr_,
         &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc,
         (void **)ppState);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x54u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v2);
  return v3;
}
