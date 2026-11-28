/*
 * XREFs of ?PostMoveItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@0PEBGJ0@Z @ 0x18047BDF0
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18047D478 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::PostMoveItem(
        CRecycleBinBase *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        int a6,
        struct IShellItem *a7)
{
  CRecycleBinBase *v8; // rcx
  LPCWCH lpString1; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  if ( a6 >= 0
    && a7
    && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWCH *, struct IShellItem *))a3->lpVtbl->GetDisplayName)(
         a3,
         2147844096LL,
         &lpString1,
         a4) >= 0 )
  {
    if ( (PathComparePaths(*((LPCWCH *)this + 5), lpString1) & 4) != 0
      && ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a7->lpVtbl->GetDisplayName)(a7, 2147844096LL, &pv) >= 0 )
    {
      if ( *((_DWORD *)this + 13) )
        *((_DWORD *)this + 14) = 1;
      CRecycleBinBase::_RemoveRecycleData(v8, lpString1);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return 0LL;
}
