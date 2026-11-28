/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18052E9A0
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x18052D264 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18052FB24 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        char **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        const unsigned __int16 *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *pInvokeSetting,
        unsigned __int8 a8)
{
  const unsigned __int16 *v8; // rcx
  char *v9; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  struct IPropertyStoreVtbl *lpVtbl; // rax
  __int64 v20; // [rsp+20h] [rbp-58h]
  struct _tagpropertykey v21; // [rsp+30h] [rbp-48h] BYREF
  CLockScreenApplicationManagerBase *v22; // [rsp+80h] [rbp+8h] BYREF
  char *v23; // [rsp+88h] [rbp+10h] BYREF

  v22 = this;
  v8 = pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = ParseAppUserModelId(v8, 0LL, &v23);
  if ( v15 >= 0 )
  {
    if ( pInvokeSetting )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( pInvokeSetting[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, pInvokeSetting, v16, v20, a2);
    }
    else
    {
      if ( a6 )
      {
        lpVtbl = a6->lpVtbl;
        v22 = (CLockScreenApplicationManagerBase *)a6;
        ((void (__fastcall *)(struct IPropertyStore *))lpVtbl->AddRef)(a6);
        v21 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v22,
                (__int128 *)&v21,
                (unsigned __int16 **)a2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v22);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, (unsigned __int16 **)a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = v23;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = (unsigned __int16 *)v23;
LABEL_12:
    CoTaskMemFree(v9);
  }
  return (unsigned int)v15;
}
