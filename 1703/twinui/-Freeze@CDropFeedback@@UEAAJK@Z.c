/*
 * XREFs of ?Freeze@CDropFeedback@@UEAAJK@Z @ 0x18048E260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x18048F354 (-_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedback::Freeze(CDropFeedback *this, unsigned int dwId)
{
  int Item; // ebx
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+30h] [rbp+8h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  Item = CDropFeedback::_FindItem((CDropFeedback *)((char *)this - 16), dwId, &spItem.ptr_);
  if ( Item >= 0 )
    Item = spItem.ptr_->Freeze(spItem.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)Item;
}
