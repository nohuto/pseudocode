/*
 * XREFs of ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x180234690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180234800 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::CommitSwipe(AppBarInvoker *this, unsigned int __formal, tagPOINT a3)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->gap28 )
    return 0LL;
  if ( !this->m_scheduler.ptr_ )
    return 0LL;
  v3 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 24), Completed, EGIK_TOUCH);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x123u, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v3);
  return v4;
}
