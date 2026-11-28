/*
 * XREFs of ?SetSelection@LaunchExecuteCommandBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801D7720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetSelection(
        LaunchExecuteCommandBase *this,
        IAppLayoutItem *shellItemArray)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(IAppLayoutItem **)&this->m_invokePoint.y != shellItemArray )
  {
    v5.ptr_ = shellItemArray;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = *(IAppLayoutItem **)&this->m_invokePoint.y;
    *(_QWORD *)&this->m_invokePoint.y = shellItemArray;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
  }
  return 0LL;
}
