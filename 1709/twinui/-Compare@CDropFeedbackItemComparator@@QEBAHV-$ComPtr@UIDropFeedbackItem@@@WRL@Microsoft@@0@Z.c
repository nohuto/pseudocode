/*
 * XREFs of ?Compare@CDropFeedbackItemComparator@@QEBAHV?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@0@Z @ 0x180456868
 * Callers:
 *     ??$_MergeSort@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x18045636C (--$_MergeSort@VCDropFeedbackItemComparator@@@-$CTSimpleArray@V-$ComPtr@UIDropFeedbackItem@@@WRL@.c)
 *     ??$_MergeThem@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x180456464 (--$_MergeThem@VCDropFeedbackItemComparator@@@-$CTSimpleArray@V-$ComPtr@UIDropFeedbackItem@@@WRL@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItemComparator::Compare(
        CDropFeedbackItemComparator *this,
        Microsoft::WRL::ComPtr<IDropFeedbackItem> spItemLeft,
        Microsoft::WRL::ComPtr<IDropFeedbackItem> spItemRight)
{
  IDropFeedbackItem_vtbl *v3; // rcx
  IDropFeedbackItem_vtbl *v6; // rcx
  int v7; // edi
  int v8; // ebx
  Geometry::CRect rcLeft; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect rcRight; // [rsp+30h] [rbp-38h] BYREF

  v3 = spItemLeft.ptr_->__vftable;
  rcLeft = 0LL;
  (*((void (__fastcall **)(IDropFeedbackItem_vtbl *, Geometry::CRect *))v3->QueryInterface + 15))(v3, &rcLeft);
  v6 = spItemRight.ptr_->__vftable;
  rcRight = 0LL;
  (*((void (__fastcall **)(IDropFeedbackItem_vtbl *, Geometry::CRect *))v6->QueryInterface + 15))(v6, &rcRight);
  v7 = rcLeft.left + (rcLeft.right - rcLeft.left) / 2;
  v8 = rcRight.left + (rcRight.right - rcRight.left) / 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)spItemLeft.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)spItemRight.ptr_);
  return (unsigned int)(v7 - v8);
}
