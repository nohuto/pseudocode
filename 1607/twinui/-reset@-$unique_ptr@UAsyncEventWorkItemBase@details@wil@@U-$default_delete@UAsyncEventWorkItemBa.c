/*
 * XREFs of ?reset@?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAXPEAUAsyncEventWorkItemBase@details@wil@@@Z @ 0x180417DC4
 * Callers:
 *     ??4?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18040E2A4 (--4-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItemBase@d.c)
 *     ?HandleAsyncEventInvoke@?$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsyncEventWorkQueue@23@@Z @ 0x18041005C (-HandleAsyncEventInvoke@-$AsyncEventInvocationPolicy@$00@details@wil@@IEAAXAEAVsrwlock@3@AEAVAsy.c)
 * Callees:
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18027556C (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
        Custom::_AutoDeleteChore *a1,
        __int64 a2)
{
  if ( a2 != *(_QWORD *)a1 )
  {
    Custom::_AutoDeleteChore::~_AutoDeleteChore(a1);
    *(_QWORD *)a1 = a2;
  }
}
