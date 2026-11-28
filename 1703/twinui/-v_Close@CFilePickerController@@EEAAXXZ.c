/*
 * XREFs of ?v_Close@CFilePickerController@@EEAAXXZ @ 0x1803BAF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilePickerController::v_Close(CFilePickerController *this)
{
  DWORD ptr; // ecx
  unsigned __int64 cchStringDataCapacity; // rcx
  HWND__ *dialogWindow; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_GetWindow(*(IUnknown **)&this->_fItemSelectionFailed, &dialogWindow) >= 0 && dialogWindow )
    PostMessageW(dialogWindow, 0x10u, 0LL, 0LL);
  if ( LOBYTE(this->_viewFilterFactory._rgLeafFilterConditions._celemCapacity) )
  {
    ptr = (DWORD)this->m_dXGIDevice.ptr_;
    LOBYTE(this->_viewFilterFactory._rgLeafFilterConditions._celemCapacity) = 0;
    PostThreadMessageW(ptr, 0, 0LL, 0LL);
  }
  cchStringDataCapacity = this->m_currentFileName._cchStringDataCapacity;
  if ( cchStringDataCapacity )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)cchStringDataCapacity + 40LL))(cchStringDataCapacity);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_currentFileName._cchStringDataCapacity);
  }
}
