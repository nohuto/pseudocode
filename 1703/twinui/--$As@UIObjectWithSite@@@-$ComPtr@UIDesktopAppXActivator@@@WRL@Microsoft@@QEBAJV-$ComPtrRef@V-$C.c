/*
 * XREFs of ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BA460
 * Callers:
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1801BB800 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x1801FAE90 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(
        Microsoft::WRL::ComPtr<IDesktopAppXActivator> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithSite> > p)
{
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(p.ptr_);
  return ((__int64 (__fastcall *)(IDesktopAppXActivator *, GUID *, Microsoft::WRL::ComPtr<IObjectWithSite> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
           p.ptr_);
}
