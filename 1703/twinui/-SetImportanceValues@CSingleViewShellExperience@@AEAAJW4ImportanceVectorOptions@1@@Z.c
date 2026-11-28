/*
 * XREFs of ?SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z @ 0x180047DE4
 * Callers:
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180047BBC (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047C50 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047E9C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::SetImportanceValues(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ImportanceVectorOptions options)
{
  char v2; // bl
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_viewWrapper; // rdi
  unsigned __int8 Priority; // al
  __int16 InteractivityFlags; // ax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+8h]
  _RM_ACTIVITY_IMPORTANCE activityImportance; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+50h] [rbp+20h] BYREF

  v2 = options;
  p_viewWrapper = &this->_viewWrapper;
  if ( !this->_viewWrapper.ptr_ )
    return 0LL;
  RmActivityImportanceInitialize(&activityImportance);
  Priority = activityImportance.Priority;
  if ( (v2 & 1) != 0 )
    Priority = -16;
  activityImportance.Priority = Priority;
  InteractivityFlags = activityImportance.InteractivityFlags;
  if ( (v2 & 2) != 0 )
    InteractivityFlags = activityImportance.InteractivityFlags | 0x400;
  activityImportance.InteractivityFlags = InteractivityFlags | 0x101;
  viewResourcePolicies.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
         p_viewWrapper,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 1184;
  }
  else
  {
    v6 = viewResourcePolicies.ptr_->SetImportanceVector(viewResourcePolicies.ptr_, activityImportance.All);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
      return 0LL;
    }
    v9 = 1185;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
  return v7;
}
