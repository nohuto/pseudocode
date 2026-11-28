/*
 * XREFs of ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18037F184
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180380000 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18006BA70 (SHChangeNotifyRegister.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x18037E5E0 (-DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18037F2DC (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_AddToRegistrationListOnMainThread(CItemHandlerCache *this, IUnknown *a2, int a3)
{
  HRESULT v6; // ebx
  int v7; // edx
  LONG v8; // r8d
  ULONG v9; // eax
  struct IShellItemVtbl *lpVtbl; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pitem; // [rsp+38h] [rbp-18h] BYREF
  __int64 pitem_8; // [rsp+40h] [rbp-10h]

  v6 = SHGetIDListFromObject(a2, &ppidl);
  if ( v6 >= 0 )
  {
    LODWORD(pitem_8) = 0;
    v7 = 40963;
    pitem = ppidl;
    v8 = 143391;
    if ( a3 )
    {
      LODWORD(pitem_8) = 1;
      v7 = 45059;
      v8 = 131568;
    }
    v9 = SHChangeNotifyRegister(*((HWND *)this + 3), v7, v8, 0x401u, 1, (const SHChangeNotifyEntry *)&pitem);
    if ( v9 )
    {
      pitem_8 = v9;
      lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
      pitem = 0LL;
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPITEMIDLIST *))lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             &pitem);
      if ( v6 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        if ( !(unsigned int)CItemHandlerCache::_AlreadyPresentInRegistrationList(this, (struct IShellItem *)a2) )
        {
          if ( DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, &pitem) == -1 )
          {
            v6 = -2147024882;
          }
          else
          {
            v6 = 0;
            pitem = 0LL;
            pitem_8 = 0LL;
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      DSA_ClearRegistrationInfo((LPVOID *)&pitem, 0LL);
    }
    else
    {
      v6 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
