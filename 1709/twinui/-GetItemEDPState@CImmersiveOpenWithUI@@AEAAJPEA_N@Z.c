/*
 * XREFs of ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x18027ACC0
 * Callers:
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802800D0 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801A7300 (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::GetItemEDPState(CImmersiveOpenWithUI *this, bool *isItemEncrypted)
{
  bool v3; // zf
  IShellItem2 *ptr; // rcx
  HRESULT EnterpriseId; // eax
  unsigned int v7; // ebx
  bool v8; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > sourceEnterpriseId; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (this->_openwithlayout & 0x800) == 0;
  *isItemEncrypted = 0;
  if ( v3 || !this->_item.ptr_ )
    return 2147500037LL;
  memset(&sourceEnterpriseId, 0, sizeof(sourceEnterpriseId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&sourceEnterpriseId);
  ptr = this->_item.ptr_;
  sourceEnterpriseId._cchStringData = -1LL;
  sourceEnterpriseId._cchStringDataCapacity = -1LL;
  EnterpriseId = IShellItem_GetEnterpriseId(ptr, &sourceEnterpriseId._pszStringData);
  v7 = EnterpriseId;
  if ( EnterpriseId >= 0 )
  {
    if ( !sourceEnterpriseId._pszStringData || (v8 = 1, !*sourceEnterpriseId._pszStringData) )
      v8 = 0;
    *isItemEncrypted = v8;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x697u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      EnterpriseId);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&sourceEnterpriseId);
  return v7;
}
