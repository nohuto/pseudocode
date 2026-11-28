/*
 * XREFs of ?_ShutdownServiceProviders@CApplicationManager@@AEAAXXZ @ 0x18029317C
 * Callers:
 *     ?v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z @ 0x180293450 (-v_ShutdownServices@CApplicationManager@@MEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@Z @ 0x18028C450 (--$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CApplicationManager::_ShutdownServiceProviders(CApplicationManager *this)
{
  __int64 v2; // rcx
  IUnknown *v3; // rcx
  __int64 v4; // rcx
  IUnknown *v5; // rcx
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  IUnknown *v8; // rcx
  __int64 v9; // rcx
  IUnknown *v10; // rcx
  IUnknown *v11; // rcx
  __int64 v12; // rcx

  Windows::Internal::ComTaskPool::QueueTask<_lambda_dff7b450e7eee25fd5a246545de8ddb9_>(
    (__int64)this,
    0x102u,
    (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr);
  v2 = *((_QWORD *)this + 67);
  if ( v2 )
  {
    *((_QWORD *)this + 67) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (IUnknown *)*((_QWORD *)this + 58);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = *((_QWORD *)this + 58);
    if ( v4 )
    {
      *((_QWORD *)this + 58) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  v5 = (IUnknown *)*((_QWORD *)this + 66);
  if ( v5 )
  {
    IUnknown_SetSite(v5, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 66);
  }
  v6 = (IUnknown *)*((_QWORD *)this + 63);
  if ( v6 )
  {
    IUnknown_SetSite(v6, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 63);
  }
  v7 = (IUnknown *)*((_QWORD *)this + 85);
  if ( v7 )
  {
    IUnknown_SetSite(v7, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 85);
  }
  v8 = (IUnknown *)*((_QWORD *)this + 57);
  if ( v8 )
  {
    IUnknown_SetSite(v8, 0LL);
    v9 = *((_QWORD *)this + 57);
    if ( v9 )
    {
      *((_QWORD *)this + 57) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v10 = (IUnknown *)*((_QWORD *)this + 59);
  if ( v10 )
  {
    IUnknown_SetSite(v10, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 59);
  }
  v11 = (IUnknown *)*((_QWORD *)this + 68);
  if ( v11 )
  {
    IUnknown_SetSite(v11, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 68);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 65);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  v12 = *((_QWORD *)this + 61);
  if ( v12 )
  {
    *((_QWORD *)this + 61) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
