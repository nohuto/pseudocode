/*
 * XREFs of ?SelectItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180384FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B544 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x18038286C (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18038636C (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SelectItem(
        CAppInstanceView *this,
        const _ITEMID_CHILD *pidlItem,
        unsigned int uFlags)
{
  int v5; // ebx
  void *obj; // rax
  const wchar_t *v7; // rax
  const wchar_t *v8; // rdi
  Microsoft::WRL::ComPtr<IItemDeselectedSink> spSink; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v12; // [rsp+40h] [rbp-20h]
  tagVARIANT varItemId; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+88h] [rbp+28h] BYREF

  v11 = -2LL;
  if ( uFlags )
  {
    if ( uFlags == 1 )
      return 0;
    else
      return (unsigned int)-2147467259;
  }
  else
  {
    obj = this->_shEvtClosed._obj;
    v5 = obj == 0LL;
    if ( obj )
    {
      spSink.ptr_ = 0LL;
      v12 = &v14;
      v14.ptr_ = (IAppLayoutItem *)this->_shEvtClosed._obj;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
      v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(
             (Microsoft::WRL::WeakRef)&v14,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink> >)&spSink);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, const _ITEMID_CHILD *, _tagpropertykey *, tagVARIANT *))(**(_QWORD **)&this->_fHostedApplicationTerminated + 136LL))(
               *(_QWORD *)&this->_fHostedApplicationTerminated,
               pidlItem,
               &PKEY_ItemId,
               &varItemId);
        if ( v5 >= 0 )
        {
          v7 = VariantToStringWithDefault(&varItemId, 0LL);
          v8 = v7;
          if ( v7 )
          {
            v5 = spSink.ptr_->OnItemDeselected(spSink.ptr_, v7);
            if ( v5 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)((char *)this - 32)) )
              v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 32), v8);
          }
          else
          {
            v5 = -2147024809;
          }
          VariantClear(&varItemId);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSink);
    }
  }
  return (unsigned int)v5;
}
