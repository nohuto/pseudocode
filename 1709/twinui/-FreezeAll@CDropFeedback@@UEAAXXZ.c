/*
 * XREFs of ?FreezeAll@CDropFeedback@@UEAAXXZ @ 0x1804547D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedback::FreezeAll(CDropFeedback *this)
{
  __int64 v2; // rcx
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int cItems; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)&this->_layoutEnv.rcMonitor.right;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &cItems);
    for ( i = 0; i < cItems; ++i )
    {
      spItem.ptr_ = 0LL;
      v4 = *(_QWORD *)&this->_layoutEnv.rcMonitor.right;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItem> *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &spItem) >= 0 )
        spItem.ptr_->Freeze(spItem.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    }
  }
}
