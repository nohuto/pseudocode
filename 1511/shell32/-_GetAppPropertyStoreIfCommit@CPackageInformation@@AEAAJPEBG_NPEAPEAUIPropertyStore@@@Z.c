/*
 * XREFs of ?_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z @ 0x1803FE6FC
 * Callers:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIApplicationTileInformationPriv@@@?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationTileInformationPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F910C (--$As@UIApplicationTileInformationPriv@@@-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall CPackageInformation::_GetAppPropertyStoreIfCommit(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        char a3,
        struct IPropertyStore **a4)
{
  unsigned int v6; // r13d
  __int64 v7; // r15
  int v8; // esi
  __int64 i; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  const unsigned __int16 *v15; // [rsp+28h] [rbp-50h] BYREF

  v15 = a2;
  if ( a4 )
    *a4 = 0LL;
  v6 = *((_DWORD *)this + 10);
  v7 = 0LL;
  v8 = -2147023728;
  if ( v6 )
  {
    for ( i = 0LL;
          (*(unsigned int (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)(i + *((_QWORD *)this + 4))
                                                                           + 88LL))(
            *(_QWORD *)(i + *((_QWORD *)this + 4)),
            v15);
          i += 8LL )
    {
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= v6 )
        return (unsigned int)v8;
    }
    v10 = *((_QWORD *)this + 4);
    v15 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IApplicationTileInformation>::As<IApplicationTileInformationPriv>(
           (_QWORD *)(v10 + 8 * v7),
           (__int64 *)&v15);
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)this + 35) == 2
        && (unsigned int)(*((_DWORD *)this + 34) + 1) > 1
        && (*(unsigned int (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v15 + 88LL))(v15) )
      {
        v8 = -2147467259;
      }
      else
      {
        v8 = 0;
        if ( a4 )
        {
          v11 = *(_QWORD *)v15;
          if ( a3 )
            v12 = (*(__int64 (__fastcall **)(const unsigned __int16 *, struct IPropertyStore **))(v11 + 32))(v15, a4);
          else
            v12 = (*(__int64 (__fastcall **)(const unsigned __int16 *, struct IPropertyStore **))(v11 + 24))(v15, a4);
          v8 = v12;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  }
  return (unsigned int)v8;
}
