/*
 * XREFs of _lambda_e2cdeeea6620506eda8481be2b74fd54_::_lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x180263BBC
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180264930 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall lambda_e2cdeeea6620506eda8481be2b74fd54_::_lambda_e2cdeeea6620506eda8481be2b74fd54_(
        const Microsoft::WRL::ComPtr<CDevicePickerExperienceManager> *<spThis>,
        const Microsoft::WRL::ComPtr<IOSTaskCompletion> *<spTaskCompletion>,
        CDevicePickerExperienceManager **<processHandle>,
        __int64 a4)
{
  IOSTaskCompletion *ptr; // r10
  CDevicePickerExperienceManager **v6; // r11
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  ptr = <spTaskCompletion>->ptr_;
  <spThis>->ptr_ = (CDevicePickerExperienceManager *)<spTaskCompletion>->ptr_;
  v6 = <processHandle>;
  if ( ptr )
  {
    v8 = (signed __int64)ptr[5].__vftable;
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr[5], v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v8 + 16));
  }
LABEL_8:
  <spThis>[1].ptr_ = *v6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&<spThis>[1]);
  <spThis>[2].ptr_ = *(CDevicePickerExperienceManager **)a4;
  *(_QWORD *)a4 = 0LL;
  LOBYTE(<spThis>[3].ptr_) = 0;
  *(_BYTE *)(a4 + 8) = 1;
}
