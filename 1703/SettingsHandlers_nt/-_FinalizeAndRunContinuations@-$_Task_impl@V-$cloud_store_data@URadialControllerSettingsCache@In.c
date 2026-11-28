/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18021AD90
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_6be080b0e395af4385c662d3983bf271__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18021AFD8 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_18021AFD8.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800ED440 (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180214D24 (--4-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C61C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        void **a2)
{
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+40h] [rbp+8h]

  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::operator=(
    (__int64)this + 160,
    (__int64)a2);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_DWORD *)this + 4) == 4 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    *((_DWORD *)this + 4) = 3;
    LeaveCriticalSection(lpCriticalSection);
    SetEvent(*((HANDLE *)this + 1));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 2);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(a2);
  operator delete(*a2);
}
