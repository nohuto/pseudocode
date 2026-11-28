/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x1804B8CB8
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801E73F4 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x1804B8D44 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        CMarshalInterfaceOnce<IShellItemArray> *marshal,
        const wchar_t *pszVerb)
{
  int v6; // ebx
  const wchar_t *v7; // r9
  Microsoft::WRL::ComPtr<IShellItemArray> spShellItemArray; // [rsp+38h] [rbp+10h] BYREF

  spShellItemArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  spShellItemArray.ptr_ = 0LL;
  v6 = -2147467259;
  if ( marshal->_spMarshaledInterface._spMarshal.ptr_ )
  {
    v6 = CMarshaledInterface::_Unmarshal(
           &marshal->_spMarshaledInterface,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&spShellItemArray.ptr_,
           1);
    if ( v6 >= 0 )
      v6 = CFileActivatedEventArgs::RuntimeClassInitialize(this, spShellItemArray.ptr_, pszVerb, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellItemArray);
  return (unsigned int)v6;
}
