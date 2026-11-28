/*
 * XREFs of ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x1800106AC
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180010484 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHKeepDUIInitializedForThread(unsigned int a1)
{
  HRESULT v2; // ebx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp+18h] BYREF

  ppunk = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  v2 = SHGetThreadRef(&ppunk);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v4);
    v2 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
           ppunk,
           &GUID_579a764c_43dd_4362_bb67_5fa8b4a41315,
           &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, a1);
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v4);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunk);
  return (unsigned int)v2;
}
