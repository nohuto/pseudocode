/*
 * XREFs of ??1ViewInfo@@QEAA@XZ @ 0x1802D58B0
 * Callers:
 *     _ViewInfoAuto::_ViewInfoAuto_::_1_::dtor$0 @ 0x1802D59D3 (_ViewInfoAuto--_ViewInfoAuto_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$27 @ 0x1802E11BA (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$27.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802D3A58 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E28 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall ViewInfo::~ViewInfo(ViewInfo *this)
{
  std::_Ref_count_base *Rep; // rcx

  ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>((wil::details::static_lazy<ModalExperienceManagerTelemetry> *)L"ViewInfo destructor");
  Rep = this->eventSource._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&this->modalDialog);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->taskCompletion);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->appFrameWrapper);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
