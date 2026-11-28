/*
 * XREFs of ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180293C30
 * Callers:
 *     <none>
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800101F8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018D98C (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802981C4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::CreateAndShowFromDelegateExecute(
        CImmersiveOpenWithUI *this,
        IExecuteCommand *pxc,
        IMMERSIVE_OPENWITH_FLAGS flags,
        const wchar_t *callingAppId)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v7; // rbx
  HRESULT v8; // ebx
  ILaunchTargetViewSizePreference *ptr; // rcx
  ILaunchSourceAppUserModelId *v10; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spsz; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > result; // [rsp+60h] [rbp+20h] BYREF

  LODWORD(this->_spszDefaultProgId._cchStringData) = flags;
  if ( (flags & 0x810) == 0x810 )
  {
    if ( !callingAppId )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        0x2D6u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        -2147024882);
      __debugbreak();
    }
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&result, callingAppId, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = cotaskmem_string_nothrow;
    if ( &this->_spszDefaultProgId._cchStringDataCapacity != (unsigned __int64 *)cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&this->_spszDefaultProgId._cchStringDataCapacity,
        cotaskmem_string_nothrow->m_ptr);
      v7->m_ptr = 0LL;
    }
    if ( result.m_ptr )
      CoTaskMemFree(result.m_ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTargetViewSizePreference);
  this->_spTargetViewSizePreference.ptr_ = 0LL;
  v8 = -2147467259;
  if ( !pxc
    || (v8 = pxc->QueryInterface(pxc, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, (void **)&result), v8 < 0)
    || (v8 = (*(__int64 (__fastcall **)(wchar_t *, GUID *, Microsoft::WRL::ComPtr<ILaunchTargetViewSizePreference> *))(*(_QWORD *)result.m_ptr + 32LL))(
               result.m_ptr,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &this->_spTargetViewSizePreference),
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)result.m_ptr + 16LL))(result.m_ptr),
        v8 < 0) )
  {
    v13 = 730;
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSourceAppUserModelId);
  ptr = this->_spTargetViewSizePreference.ptr_;
  this->_spSourceAppUserModelId.ptr_ = 0LL;
  v8 = ptr->__vftable[2].QueryInterface(ptr, 0LL, (void **)&result.m_ptr);
  if ( v8 < 0
    || (v8 = (**(__int64 (__fastcall ***)(wchar_t *, GUID *, Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> *))result.m_ptr)(
               result.m_ptr,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &this->_spSourceAppUserModelId),
        (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)result.m_ptr + 16LL))(result.m_ptr),
        v8 < 0) )
  {
    v13 = 731;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v8);
    return (unsigned int)v8;
  }
  memset(&spsz, 0, sizeof(spsz));
  if ( (this->_spszDefaultProgId._cchStringData & 0x10) == 0 )
  {
    v10 = this->_spSourceAppUserModelId.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spsz);
    spsz._cchStringData = -1LL;
    spsz._cchStringDataCapacity = -1LL;
    v11 = ((__int64 (__fastcall *)(ILaunchSourceAppUserModelId *, __int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))v10->__vftable[1].AddRef)(
            v10,
            2147647488LL,
            &spsz);
    if ( v11 >= 0 )
    {
      if ( PathIsURLW(spsz._pszStringData) )
        LODWORD(this->_spszDefaultProgId._cchStringData) |= 8u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DFu,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v11);
    }
  }
  v12 = CImmersiveOpenWithUI::_CreateAndShow((CImmersiveOpenWithUI *)((char *)this - 16));
  v8 = v12;
  if ( v12 >= 0 )
    v8 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E3u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spsz);
  return (unsigned int)v8;
}
