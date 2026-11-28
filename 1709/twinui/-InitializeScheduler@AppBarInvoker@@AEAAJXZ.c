/*
 * XREFs of ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x180234A64
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180234800 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::InitializeScheduler(AppBarInvoker *this)
{
  HRESULT v1; // ebx
  unsigned int v2; // edx
  Microsoft::WRL::ComPtr<IShellTaskScheduler> *ppv; // rbx
  IShellTaskScheduler *ptr; // rcx
  int Instance; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !this->_spunkSite.ptr_ )
  {
    v1 = -2147023728;
    v2 = 324;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v2, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v1);
    return (unsigned int)v1;
  }
  ppv = &this->m_scheduler;
  ptr = this->m_scheduler.ptr_;
  if ( ptr )
  {
    ppv->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)&ppv->ptr_);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x146u,
      "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      Instance);
    return v6;
  }
  v1 = ppv->ptr_->Status(ppv->ptr_, 1u, 4294967294u);
  if ( v1 < 0 )
  {
    v2 = 327;
    goto LABEL_9;
  }
  return (unsigned int)v1;
}
