/*
 * XREFs of ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801601A8
 * Callers:
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x1803E3AB0 (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x1803E4970 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C3C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
        Microsoft::WRL::ComPtr<IApplicationViewPosition> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > p)
{
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(p.ptr_);
  return ((__int64 (__fastcall *)(IApplicationViewPosition *, GUID *, Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
           p.ptr_);
}
