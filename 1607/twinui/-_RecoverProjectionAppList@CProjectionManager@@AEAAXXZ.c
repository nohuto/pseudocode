/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x18016468C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180164620 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18007D680 (-GetImmersiveApplicationArray@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C1F20 (-Run@-$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18019C128 (-InternalRelease@-$ComPtr@UIImmersiveApplicationArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@012@@Z @ 0x1804A85E8 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@@Details@WRL@Microsoft@@YAJV-$Com.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1804A9014 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1804AE2D4 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(CProjectionManager *this)
{
  CApplicationManager *v1; // rbx
  __int64 (__fastcall *v3)(CApplicationManager *, struct IImmersiveApplicationArray **); // rax
  int ImmersiveApplicationArray; // eax
  __int64 (__fastcall *v5)(__int64); // rax
  int v6; // eax
  unsigned int i; // edi
  struct IImmersiveApplicationArray *v8; // rbx
  HWND PresentedWindowInGlom; // rbx
  wil::TraceLoggingProvider *v10; // rax
  ProjectionManagerTelemetry *v11; // rax
  struct IProjectionContext *v12[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+28h] BYREF
  char v14; // [rsp+78h] [rbp+30h] BYREF
  struct IImmersiveApplication *v15; // [rsp+80h] [rbp+38h] BYREF
  struct IImmersiveApplicationArray *v16; // [rsp+88h] [rbp+40h] BYREF

  v1 = (CApplicationManager *)*((_QWORD *)this + 32);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v16);
  v3 = *(__int64 (__fastcall **)(CApplicationManager *, struct IImmersiveApplicationArray **))(*(_QWORD *)v1 + 24LL);
  if ( v3 == CApplicationManager::GetImmersiveApplicationArray )
    ImmersiveApplicationArray = CApplicationManager::GetImmersiveApplicationArray(v1, &v16);
  else
    ImmersiveApplicationArray = v3(v1, &v16);
  if ( ImmersiveApplicationArray >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL);
    v6 = v5 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run
       ? Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run((__int64)v16)
       : ((__int64 (__fastcall *)(struct IImmersiveApplicationArray *, unsigned int *))v5)(v16, &v13);
    if ( v6 >= 0 )
    {
      for ( i = 0; i < v13; ++i )
      {
        v15 = 0LL;
        v8 = v16;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_8b14e88b_5663_4caf_b196_c31479262831,
               &v15) >= 0
          && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v15 + 256LL))(v15, &v14) >= 0
          && (v14 & 2) != 0 )
        {
          v12[0] = 0LL;
          if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext>(v12) >= 0 )
          {
            (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v12[0]
                                                                                                + 88LL))(
              v12[0],
              v15);
            if ( (int)CProjectingAppList::Add((CProjectionManager *)((char *)this + 168), v12[0]) >= 0 )
            {
              PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v15);
              v10 = ProjectionManagerTelemetry::Instance();
              if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
              {
                v11 = ProjectionManagerTelemetry::Instance();
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v11,
                  L"Recovered a projected window 0x%p",
                  PresentedWindowInGlom);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersiveApplicationArray>::InternalRelease(&v16);
}
