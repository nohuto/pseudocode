/*
 * XREFs of ?GetNextWorkItem@AsyncEventWorkQueue@details@wil@@QEAA?AV?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@XZ @ 0x180303ED8
 * Callers:
 *     ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x1803040C4 (-HandleAsyncEventInvoke@-$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsy.c)
 * Callees:
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803017E8 (--4-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItemBase@d.c)
 */

wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > *__fastcall wil::details::AsyncEventWorkQueue::GetNextWorkItem(
        wil::details::AsyncEventWorkQueue *this,
        wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > *result)
{
  result->_Myptr = 0LL;
  if ( this->m_firstEntry._Myptr )
  {
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      result,
      &this->m_firstEntry);
    wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::operator=(
      &this->m_firstEntry,
      &result->_Myptr->nextEntry);
    if ( !this->m_firstEntry._Myptr )
      this->m_tailNextPointer = &this->m_firstEntry;
  }
  return result;
}
