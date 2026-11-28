/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180407030
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804069E8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180406EA0 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 */

void __fastcall CSaveDialogPreviewMetadataInner::_Remember(
        CSaveDialogPreviewMetadataInner *this,
        struct CMetadataElement *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  CPreviewMetadataInner::_Remember((void **)this, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFileDialogPrivate,
         &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((IUnknown **)this);
}
