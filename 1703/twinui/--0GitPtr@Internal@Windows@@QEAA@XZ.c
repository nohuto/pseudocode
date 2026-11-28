/*
 * XREFs of ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18020B3B0
 * Callers:
 *     ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18020B2B4 (--0-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Interna.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180233DA8 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@Ap.c)
 *     ??0?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18023EFA4 (--0-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contact.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18038F1A4 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18038F228 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@St_ea_18038F228.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18038F2AC (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x18038F330 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pi_ea_18038F330.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180394FD4 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180395058 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@St_ea_180395058.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1803950DC (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1803987EC (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEA.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x180398870 (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage_ea_180398870.c)
 *     ??0?$GitInvokeHelper@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1804457DC (--0-$GitInvokeHelper@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@.c)
 * Callees:
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1801C5BBC (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::GitPtr::GitPtr(Windows::Internal::GitPtr *this)
{
  this->_cookie = 0;
  this->__vftable = (Windows::Internal::GitPtr_vtbl *)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  this->_hrInitGit = Windows::Internal::Details::Git::Acquire((Windows::Internal::Details::Git *)this);
  this->__vftable = (Windows::Internal::GitPtr_vtbl *)Windows::Internal::GitPtr::`vftable';
}
