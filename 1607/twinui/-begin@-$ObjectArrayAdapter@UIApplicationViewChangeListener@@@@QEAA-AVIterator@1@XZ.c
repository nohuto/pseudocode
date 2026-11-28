/*
 * XREFs of ?begin@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x18009050C
 * Callers:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008D280 (-OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@.c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x180506558 (_lambda_f3af541e54fed362ec31214e5f0f3de2_--operator().c)
 * Callees:
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008F310 (-GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall ObjectArrayAdapter<IApplicationViewChangeListener>::begin(__int64 a1, unsigned int *a2)
{
  void **v3; // rdi
  __int64 v4; // rcx
  AgileRegistrationList::AgileCallbackArray *v5; // rsi
  void *v6; // rcx
  __int64 (__fastcall *v7)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  __int64 v8; // rdx
  int v9; // eax
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v3 = (void **)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = a1;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  for ( ; *a2 < *(_DWORD *)(*((_QWORD *)a2 + 2) + 8LL); ++*a2 )
  {
    v5 = (AgileRegistrationList::AgileCallbackArray *)**((_QWORD **)a2 + 2);
    v6 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
    v8 = *a2;
    if ( v7 == AgileRegistrationList::AgileCallbackArray::GetAt )
      v9 = AgileRegistrationList::AgileCallbackArray::GetAt(v5, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, v3);
    else
      v9 = v7(v5, v8, &GUID_727f9e97_76ee_497b_a942_b6371328485c, v3);
    if ( v9 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"internal\\shell\\private\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v9,
      v11);
  }
  return a2;
}
