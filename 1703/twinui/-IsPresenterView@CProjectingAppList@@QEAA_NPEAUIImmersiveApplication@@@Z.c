/*
 * XREFs of ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1803C3F64
 * Callers:
 *     ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1803C4040 (-IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800220CC (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180022118 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803BFF98 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x1803C0DA0 (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 */

bool __fastcall CProjectingAppList::IsPresenterView(CProjectingAppList *this, IImmersiveApplication *pApp)
{
  CSRWLock *p_lock; // rbx
  bool v5; // si
  bool v6; // zf
  ICallingProcessInfo *v7; // r8
  bool v8; // di
  const CImmersiveAppFinderByAppId *v9; // rax
  const Microsoft::WRL::ComPtr<IProjectionContext> *v10; // r8
  bool v11; // di
  CImmersiveAppFinderByAppId v13; // [rsp+30h] [rbp-28h] BYREF
  bool fPresenterView; // [rsp+90h] [rbp+38h] BYREF
  IImmersiveApplication *v15; // [rsp+98h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int64 iElem; // [rsp+A8h] [rbp+50h] BYREF

  v15 = pApp;
  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  v5 = 0;
  v6 = this->_rgspProjectingApps._celem == 0;
  fPresenterView = 0;
  if ( !v6 )
  {
    v16.ptr_ = (IAppLayoutItem *)pApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v8 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
                &this->_rgspProjectingApps,
                (const CImmersiveAppFinderByApplication *)&v16,
                v7,
                &iElem) < 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v16);
    if ( v8 )
    {
      CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(&v13, pApp);
      v11 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
                   &this->_rgspProjectingApps,
                   v9,
                   v10,
                   &iElem) >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13._spszAppId);
      v5 = v11;
      fPresenterView = v11;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &v15,
    &fPresenterView);
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return v5;
}
