/*
 * XREFs of ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?RemoveFontMemResourceEx@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802583C4
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x180257F34 (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int RemoveFontMemResourceEx(void *)>>::reset(
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&RemoveFontMemResourceEx> > *this,
        void *ptr)
{
  void *m_ptr; // rbp
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( (unsigned __int64)this->m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    RemoveFontMemResourceEx(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
