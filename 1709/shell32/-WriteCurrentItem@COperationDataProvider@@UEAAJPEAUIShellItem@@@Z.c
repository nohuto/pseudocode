/*
 * XREFs of ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x1802A6BE0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 */

__int64 __fastcall COperationDataProvider::WriteCurrentItem(COperationDataProvider *this, IUnknown *a2)
{
  void *v4; // rcx
  HRESULT v5; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = (void *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  CoTaskMemFree(v4);
  v5 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 11);
  if ( v5 >= 0 )
    *((_DWORD *)this + 16) |= 2u;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v5;
}
