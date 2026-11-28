/*
 * XREFs of ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BFF60
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z @ 0x1801D9130 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Run@?$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180017A50 (-Run@-$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f188ee60fddaead00d7eda5143c5147e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800184C0 (-Run@-$CTaskWrapper@V_lambda_f188ee60fddaead00d7eda5143c5147e_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7d4fab6c161d4dc93915730d1208882c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180018670 (-Run@-$CTaskWrapper@V_lambda_7d4fab6c161d4dc93915730d1208882c_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013AFA0 (-Run@-$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9d957daca4bf82a19faac8188fc39455_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013D390 (-Run@-$CTaskWrapper@V_lambda_9d957daca4bf82a19faac8188fc39455_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x18018B5F0 (-Release@CDuiRefThread@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CRemoteReleaseStub *__fastcall Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CRemoteReleaseStub *this,
        char a2)
{
  bool v2; // zf
  _QWORD *v5; // rcx
  void (*v6)(void); // rax
  char *v7; // rcx
  void (*v8)(void); // rax
  CDuiRefThread *v9; // rcx
  void (*v11)(void); // rax

  v2 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  if ( !v2 )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      v6 = *(void (**)(void))(*v5 + 24LL);
      if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9d957daca4bf82a19faac8188fc39455_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9d957daca4bf82a19faac8188fc39455_>::Run();
      }
      else if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e8a28c70af8a97deece4a0f72088676_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e8a28c70af8a97deece4a0f72088676_>::Run();
      }
      else if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1aee4869d851818eb418eb7ce880dfe9_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1aee4869d851818eb418eb7ce880dfe9_>::Run(v5);
      }
      else if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7d4fab6c161d4dc93915730d1208882c_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7d4fab6c161d4dc93915730d1208882c_>::Run((__int64)v5);
      }
      else if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f188ee60fddaead00d7eda5143c5147e_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f188ee60fddaead00d7eda5143c5147e_>::Run((__int64)v5);
      }
      else
      {
        v6();
      }
    }
  }
  v7 = (char *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v7,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v8();
  }
  v9 = (CDuiRefThread *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 7) = -1073741823;
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v9 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v11 == (char *)CDuiRefThread::Release )
      CDuiRefThread::Release(v9);
    else
      v11();
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
