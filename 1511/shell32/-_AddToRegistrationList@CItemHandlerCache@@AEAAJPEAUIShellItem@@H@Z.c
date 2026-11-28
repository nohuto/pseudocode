/*
 * XREFs of ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18037F068
 * Callers:
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18037FE04 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251500 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z @ 0x18037F2DC (-_AlreadyPresentInRegistrationList@CItemHandlerCache@@AEAAHPEAUIShellItem@@@Z.c)
 */

HRESULT __fastcall CItemHandlerCache::_AddToRegistrationList(CItemHandlerCache *this, struct IShellItem *a2, int a3)
{
  HDSA v6; // rax
  int v7; // edi
  HRESULT result; // eax
  HWND v9; // rcx
  LPSTREAM ppStm; // [rsp+40h] [rbp-40h] BYREF
  WPARAM wParam; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-30h]
  int *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-18h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_QWORD *)this + 10) || (v6 = g_pfn_DSA_Create(16, 10), (*((_QWORD *)this + 10) = v6) != 0LL) )
    v14 = 0;
  else
    v14 = -2147024882;
  v7 = CItemHandlerCache::_AlreadyPresentInRegistrationList(this, a2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  result = v14;
  if ( v14 >= 0 && !v7 )
  {
    result = CoMarshalInterThreadInterfaceInStream(&IID_IShellItem, (LPUNKNOWN)a2, &ppStm);
    v14 = result;
    if ( result >= 0 )
    {
      v9 = (HWND)*((_QWORD *)this + 3);
      wParam = (WPARAM)ppStm;
      v12 = a3;
      v13 = &v14;
      if ( !SendMessageTimeoutW(v9, 0x402u, (WPARAM)&wParam, 0LL, 0x19u, 0xEA60u, &dwResult) )
        SafeReleaseMarshalInterface(&ppStm);
      return v14;
    }
  }
  return result;
}
