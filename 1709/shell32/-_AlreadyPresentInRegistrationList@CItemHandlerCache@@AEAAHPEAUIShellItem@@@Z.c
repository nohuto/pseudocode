/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18034A64C
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034A3E4 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034A4FC (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
      v7 = PathComparePaths((WCHAR *)pv, *ItemPtr);
      v3 = v7 == 2;
      ++v4;
    }
    while ( v7 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
