/*
 * XREFs of CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x180405B5C
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x180407AE0 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     CSafeElementProxy::InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x180405F00 (CSafeElementProxy--InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___ @ 0x180406558 (CSafeElementProxy--InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___--_InvokeHelper__lamb.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke__lambda_e1658df759b9e7b632df08ec3881aefa___(
        CSafeElementProxy *func,
        CRunningShareSink::OnEntryAdded::__l6::<lambda_e1658df759b9e7b632df08ec3881aefa> *a2)
{
  signed int v4; // ebx
  CRunningShareSink::OnEntryAdded::__l6::<lambda_e1658df759b9e7b632df08ec3881aefa> v5; // xmm0
  HGADGET__ *hgSync; // rax
  HANDLE Event; // rdi
  ProxyInvokeEvent msg; // [rsp+20h] [rbp-50h] BYREF
  CSafeElementProxy::InvokeHelper<<lambda_e1658df759b9e7b632df08ec3881aefa> > invokeHelper; // [rsp+40h] [rbp-30h] BYREF

  if ( GetCurrentThreadId() == func->_dwUIThreadId )
  {
    v4 = func->_hgSync == 0LL ? 0x80004005 : 0;
    if ( func->_hgSync )
    {
      v5 = *a2;
      invokeHelper._hCompletionEvent = 0LL;
      invokeHelper.__vftable = (CSafeElementProxy::InvokeHelper<<lambda_e1658df759b9e7b632df08ec3881aefa> >_vtbl *)CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_vftable_;
      invokeHelper._funcInvoke = v5;
      invokeHelper._pProxy = func;
      _InterlockedIncrement((volatile signed __int32 *)&func->_cRef);
      memset_0(&msg, 0, sizeof(msg));
      hgSync = func->_hgSync;
      msg.nMsgFlags = 0;
      msg.hgadMsg = hgSync;
      msg.pInvokeHelper = &invokeHelper;
      msg.cbSize = 32;
      msg.nMsg = 33792;
      v4 = (unsigned int)DUserSendEvent(&msg, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::_InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___(&invokeHelper);
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync__lambda_e1658df759b9e7b632df08ec3881aefa___(
             (const CRunningShareSink::OnEntryAdded::__l6::<lambda_e1658df759b9e7b632df08ec3881aefa> *)func,
             a2);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(Event, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(Event);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
