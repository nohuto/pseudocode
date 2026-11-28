/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18034C0AC
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034BE44 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034BF5C (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CItemHandlerCache::_AlreadyPresentInRegistrationList(CItemHandlerCache *this, struct IShellItem *a2)
{
  BOOL v3; // edi
  int v4; // ebx
  _DWORD *v5; // rax
  LPCWCH *ItemPtr; // rax
  int v7; // eax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147647488LL, &pv) >= 0 )
  {
    v4 = 0;
    do
    {
      v5 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( v4 >= (int)v5 )
        break;
      ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), v4);
      v7 = PathComparePaths((LPCWCH)pv, *ItemPtr);
      v3 = v7 == 2;
      ++v4;
    }
    while ( v7 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
