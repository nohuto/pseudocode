/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803F19E8
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1803F25C8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMruDataCompare@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x1803F12E0 (--$Make@VCMruDataCompare@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMruDataCompare@@@12@XZ.c)
 *     ?GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z @ 0x1804BF810 (-GetQuickLinkDataList@@YAJPEAUIMruDataCompare@@PEAPEAUIMruDataList2@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::GetMruDataList(
        CQuickSharingTargetList *this,
        IMruDataList2 **ppMruDataList)
{
  Microsoft::WRL::ComPtr<CMruDataCompare> *v3; // rax
  IMruDataCompare *ptr; // rbx
  CMruDataCompare *v5; // rcx
  unsigned int QuickLinkDataList; // edi
  Microsoft::WRL::ComPtr<CMruDataCompare> result; // [rsp+30h] [rbp+8h] BYREF

  result.ptr_ = (CMruDataCompare *)this;
  *ppMruDataList = 0LL;
  v3 = Microsoft::WRL::Details::Make<CMruDataCompare>(&result);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v5->Release(v5);
  }
  if ( ptr )
  {
    QuickLinkDataList = GetQuickLinkDataList(ptr, ppMruDataList);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return QuickLinkDataList;
}
