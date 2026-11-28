/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D9C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007A4D4 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v6; // rax
  int Instance; // ebx
  CImmersiveShellComponent::ISC_SERVICE **p_parrayT; // rdi
  char *p_celemCapacity; // rcx
  __int64 v11; // rax
  Microsoft::WRL::ComPtr<IServiceProvider> spShellServiceProvider; // [rsp+68h] [rbp+20h] BYREF

  *ppv = 0LL;
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  Instance = -2147467262;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v6 )
  {
    v11 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v11 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v11 )
    {
      p_celemCapacity = (char *)&this[-1]._rgPublish._celemCapacity;
      return (unsigned int)(**(__int64 (__fastcall ***)(char *, const _GUID *, void **))p_celemCapacity)(
                             p_celemCapacity,
                             riid,
                             ppv);
    }
  }
  else
  {
    p_parrayT = &this->_rgPublish._parrayT;
    if ( this->_rgPublish._parrayT )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._parrayT);
    Instance = CoCreateInstance(
                 &CLSID_SearchServices,
                 0LL,
                 1u,
                 &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                 (LPVOID *)p_parrayT);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*p_parrayT, this[-1]._spSearchServices.ptr_);
      spShellServiceProvider.ptr_ = 0LL;
      Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
                   (Microsoft::WRL::ComPtr<IWpnPlatform> *)&this[-1]._spSearchServices,
                   (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spShellServiceProvider);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IServiceProvider *))(*(_QWORD *)&(*p_parrayT)->guidService.Data1 + 32LL))(
                     *p_parrayT,
                     spShellServiceProvider.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
      if ( Instance >= 0 )
      {
LABEL_9:
        p_celemCapacity = (char *)*p_parrayT;
        return (unsigned int)(**(__int64 (__fastcall ***)(char *, const _GUID *, void **))p_celemCapacity)(
                               p_celemCapacity,
                               riid,
                               ppv);
      }
    }
  }
  return (unsigned int)Instance;
}
