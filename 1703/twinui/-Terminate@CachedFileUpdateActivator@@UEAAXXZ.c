/*
 * XREFs of ?Terminate@CachedFileUpdateActivator@@UEAAXXZ @ 0x1803BE6F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CachedFileUpdateActivator::Terminate(CachedFileUpdateActivator *this)
{
  HWND__ **p_hwnd; // rbx
  IShellItem *ptr; // rcx

  p_hwnd = &this->_hwnd;
  IUnknown_SetSite((IUnknown *)this->_hwnd, 0LL);
  (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)*p_hwnd + 32LL))(*p_hwnd);
  ptr = this->m_activateItem.ptr_;
  if ( ptr )
  {
    DestroyWindow((HWND)ptr);
    this->m_activateItem.ptr_ = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_hwnd);
}
