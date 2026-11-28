/*
 * XREFs of ??1ViewInfoAuto@@QEAA@XZ @ 0x18040E13C
 * Callers:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x18040EBF0 (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106A8 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  wil::TraceLoggingProvider *v2; // rax
  ModalExperienceManagerTelemetry *v3; // rcx
  wil::TraceLoggingProvider *v4; // rax
  ModalExperienceManagerTelemetry *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v3,
        L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
                this,
                &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, *((_QWORD *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v4 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"ViewInfo destructor");
  }
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 9);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((char *)this + 56);
  v7 = *((_QWORD *)this + 6);
  if ( v7 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
