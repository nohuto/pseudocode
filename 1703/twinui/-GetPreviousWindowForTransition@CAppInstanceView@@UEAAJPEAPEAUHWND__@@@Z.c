/*
 * XREFs of ?GetPreviousWindowForTransition@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180380620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetPreviousWindowForTransition(CAppInstanceView *this, HWND__ **phwndPrevious)
{
  void *obj; // rcx

  *phwndPrevious = 0LL;
  obj = this->m_shEvtCoreApplicationCreation._obj;
  if ( obj )
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)obj + 80LL))(obj);
  else
    return 2147500037LL;
}
