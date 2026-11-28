/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803787A0
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180378860 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam @ 0x180376ED0 (BindCtx_CreateWithObjectParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        GETPROPERTYSTOREFLAGS flags,
        IUnknown *__formal,
        const _GUID *riid,
        void **ppv)
{
  char v6; // r10
  signed int v8; // ebx
  IBindCtx *ptr; // rdx
  IBindCtx *v10; // rdx
  const wchar_t *v11; // rcx
  Microsoft::WRL::ComPtr<IBindCtx> spBindCtx; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v14 = -2LL;
  v6 = flags;
  v8 = (flags & 0x20) != 0 ? 0x80004005 : 0;
  if ( (flags & 0x20) == 0 )
  {
    ptr = 0LL;
    spBindCtx.ptr_ = 0LL;
    if ( (v6 & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindCtx);
      v8 = BindCtx_CreateWithObjectParam(v11, v10, &spBindCtx.ptr_);
      ptr = spBindCtx.ptr_;
    }
    if ( v8 >= 0 )
      v8 = this->_spItem.ptr_->BindToHandler(this->_spItem.ptr_, ptr, &BHID_Storage, riid, ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBindCtx);
  }
  return (unsigned int)v8;
}
