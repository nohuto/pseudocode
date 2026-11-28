/*
 * XREFs of ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803C0050
 * Callers:
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803C39C0 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 * Callees:
 *     ?Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1803C3478 (-Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext> > > *this,
        CImmersiveAppFinderByMonitor *tcompare,
        const Microsoft::WRL::ComPtr<IProjectionContext> *piElem,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !this->_celem )
    return 2147647531LL;
  while ( CImmersiveAppFinderByMonitor::Compare(tcompare, &this->_parray[v4], piElem) )
  {
    if ( ++v4 >= this->_celem )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
