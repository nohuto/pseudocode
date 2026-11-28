/*
 * XREFs of ?RuntimeClassInitialize@CStartMenuFolderEnumIDList@@QEAAJPEAVCStartMenuFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805A5698
 * Callers:
 *     ??$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCStartMenuFolder@@AEBQEAU_ITEMIDLIST_ABSOLUTE@@AEAK@Z @ 0x1805A3EE4 (--$MakeAndInitialize@VCStartMenuFolderEnumIDList@@UIEnumIDList@@QEAVCStartMenuFolder@@AEBQEAU_IT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x18059EB30 (-InternalRelease@-$ComPtr@VCStartMenuFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CStartMenuFolderEnumIDList::RuntimeClassInitialize(
        CStartMenuFolderEnumIDList *this,
        struct CStartMenuFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  __int64 v6; // rax
  HRESULT Instance; // edi
  __int64 v8; // rsi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-30h] BYREF

  *((_DWORD *)this + 4) = a4;
  if ( *((struct CStartMenuFolder **)this + 4) != a2 )
  {
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2 + 23);
    v6 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    v10 = v6;
    Microsoft::WRL::ComPtr<CStartMenuFolder>::InternalRelease(&v10);
  }
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               3u,
               &GUID_67383c80_7543_4e04_9e97_c990f5e3878d,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v8 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 3);
    Instance = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, GUID *, char *))(*(_QWORD *)v8 + 48LL))(
                 v8,
                 a3,
                 &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
                 (char *)this + 24);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
