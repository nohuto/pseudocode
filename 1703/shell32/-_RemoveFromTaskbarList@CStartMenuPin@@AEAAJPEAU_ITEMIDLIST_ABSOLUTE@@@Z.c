/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B7ED8
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B7B90 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2, 0LL);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
