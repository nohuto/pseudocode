/*
 * XREFs of ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800301C0
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B920 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014C500 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF8F0 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISearchServicesProvider@@U?$InterfaceList@VCImmersiveShellComponentWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C75B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISearchServicesProvider@@U-$InterfaceList@VCImm.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::v_QueryService(
        CSearchServicesProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  HRESULT Instance; // ebx
  __int64 v9; // rax
  char *v10; // rcx
  void **v11; // r8
  __int64 (__fastcall *v12)(char *, const struct _GUID *, void **); // rax
  LPVOID *ppv; // rdi
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1;
  Instance = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SearchServicesProvider.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SearchServicesProvider.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SearchServicesProvider.SubAuthority;
    if ( !v9 )
    {
      v10 = (char *)this - 24;
      v11 = a4;
      v12 = **(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v10;
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISearchServicesProvider,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                               v10,
                               a3,
                               a4);
      return (unsigned int)v12(v10, a3, v11);
    }
  }
  else
  {
    ppv = (LPVOID *)((char *)this + 56);
    if ( *((_QWORD *)this + 7) )
      goto LABEL_16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
    Instance = CoCreateInstance(&CLSID_SearchServices, 0LL, 1u, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*ppv, *((IUnknown **)this - 1));
      v16 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>((char *)this - 8, &v16);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 32LL))(*ppv, v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      if ( Instance >= 0 )
      {
LABEL_16:
        v10 = (char *)*ppv;
        v11 = a4;
        v12 = **(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*ppv;
        return (unsigned int)v12(v10, a3, v11);
      }
    }
  }
  return (unsigned int)Instance;
}
