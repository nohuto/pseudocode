/*
 * XREFs of ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B7FE0
 * Callers:
 *     ?QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E30 (-QueryInterface@CFilePickerController@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E40 (-QueryInterface@CFilePickerController@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E50 (-QueryInterface@CFilePickerController@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E60 (-QueryInterface@CFilePickerController@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E70 (-QueryInterface@CFilePickerController@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E80 (-QueryInterface@CFilePickerController@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135E90 (-QueryInterface@CFilePickerController@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135EA0 (-QueryInterface@CFilePickerController@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135EB0 (-QueryInterface@CFilePickerController@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135EC0 (-QueryInterface@CFilePickerController@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135ED0 (-QueryInterface@CFilePickerController@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135EE0 (-QueryInterface@CFilePickerController@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135EF0 (-QueryInterface@CFilePickerController@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135F00 (-QueryInterface@CFilePickerController@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135F10 (-QueryInterface@CFilePickerController@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135F20 (-QueryInterface@CFilePickerController@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@VCPickerController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803AD710 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1803AD710.c)
 */

__int64 __fastcall CFilePickerController::QueryInterface(CFilePickerController *this, const _GUID *riid, void **ppv)
{
  __int64 v3; // rax
  int CanCastTo; // ebx
  void **v5; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil> >,0,1> *v6; // r9
  const _GUID *v7; // r10
  _QWORD *v8; // r8

  *ppv = 0LL;
  v3 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data1 )
    v3 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4.Data4;
  if ( v3 || this->_pParams->type == PICKER_TYPE_FILE_UPDATE )
  {
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v5 = v6;
      v6->AddRef(v6);
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                    v6,
                    v7,
                    v5,
                    (bool *)v6);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)CanCastTo;
}
