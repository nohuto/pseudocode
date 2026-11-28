/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVSecondaryTile@StartScreen@UI@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805B9980
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180186350 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIInitializeWithI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIExtractIconW@@U?$InterfaceList@UIExtractImage@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180186360 (-Release@-$RuntimeClass@U-$InterfaceList@UIThumbnailProvider@@U-$InterfaceList@UIIn_ea_180186360.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertySheetHandler@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801865B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertySheetHandler@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ??$MakeAndInitialize@VPropertySheetHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802CBC74 (--$MakeAndInitialize@VPropertySheetHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ??$MakeAndInitialize@VCStartMenuFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1805A3FAC (--$MakeAndInitialize@VCStartMenuFolderThumbnailProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJP.c)
 *     ?Attach@?$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderThumbnailProvider@@@Z @ 0x1805A45B8 (-Attach@-$ComPtr@VCStartMenuFolderThumbnailProvider@@@WRL@Microsoft@@QEAAXPEAVCStartMenuFolderTh.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::SecondaryTile *> *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
