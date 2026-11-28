/*
 * XREFs of ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F7E50
 * Callers:
 *     ?GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F5520 (-GetHandler@CStorageProviderInfo@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandler@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F575C (-GetStorageProviderHandler@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F587C (-GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall `anonymous namespace'::_CreateInstanceStorageProviderHandler(
        _anonymous_namespace_ *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int Instance; // eax
  unsigned int v8; // ebx
  int (__fastcall ***v10)(_QWORD, const struct _GUID *, const struct _GUID *); // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)&a3->Data1 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  Instance = SHExtCoCreateInstance(
               (__int64)this,
               0LL,
               1029LL,
               1,
               (__int64)&GUID_162c6fb5_44d3_435b_903d_e613fa093fb5,
               (__int64)&v10);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    if ( (**v10)(v10, a2, a3) >= 0 )
      v8 = 0;
    else
      v8 = -2147023728;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x45,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  return v8;
}
