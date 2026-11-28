/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2EE0
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2DE0 (shell--TaskScheduler--AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___(
        const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *func,
        const CMarshaledInterface *a2)
{
  func[2].spMTVManagerMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)1;
  LODWORD(func[3].spMTVTaskCallbackMarshaled._spMarshal.ptr_) = 0;
  func[3].spMTVManagerMarshaled._spMarshal.ptr_ = 0LL;
  LODWORD(func[4].spMTVTaskCallbackMarshaled._spMarshal.ptr_) = 0;
  func->spMTVTaskCallbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::_vftable_;
  func->spMTVManagerMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `IServiceProvider'};
  func[1].spMTVTaskCallbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `IQueryContinue'};
  func[1].spMTVManagerMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  func[2].spMTVTaskCallbackMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `ITestRunnableTask'};
  CMarshaledInterface::CMarshaledInterface(&func[4].spMTVManagerMarshaled, a2);
  CMarshaledInterface::CMarshaledInterface(&func[5].spMTVTaskCallbackMarshaled, a2 + 1);
}
