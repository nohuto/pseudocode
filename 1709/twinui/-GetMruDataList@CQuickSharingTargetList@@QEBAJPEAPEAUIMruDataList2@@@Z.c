/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803BBD88
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803BC1F8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803BC978 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x1803BB66C (--$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMruDataCompare@@@12@XZ.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x180488D90 (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::GetMruDataList(
        CQuickSharingTargetList *this,
        IMruDataList2 **ppMruDataList)
{
  Microsoft::WRL::ComPtr<CMruDataCompare> *v3; // rax
  IMruDataCompare *ptr; // rbx
  CMruDataCompare *v5; // rcx
  unsigned int QuickLinkDataList; // edi
  Microsoft::WRL::ComPtr<CMruDataCompare> v8; // [rsp+30h] [rbp+8h] BYREF

  v8.ptr_ = (CMruDataCompare *)this;
  *ppMruDataList = 0LL;
  v3 = Microsoft::WRL::Details::Make<CMruDataCompare,>(&v8);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = v8.ptr_;
  if ( v8.ptr_ )
  {
    v8.ptr_ = 0LL;
    v5->Release(v5);
  }
  QuickLinkDataList = ptr == 0LL ? 0x8007000E : 0;
  if ( ptr )
  {
    QuickLinkDataList = GetQuickLinkDataList(ptr, ppMruDataList);
    ptr->Release(ptr);
  }
  return QuickLinkDataList;
}
