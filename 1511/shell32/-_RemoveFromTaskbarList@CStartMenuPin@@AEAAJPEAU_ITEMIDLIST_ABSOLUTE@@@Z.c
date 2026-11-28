/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C1E64
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803C1A80 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT v3; // esi
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2, 0LL);
    if ( v3 == -2147023728 )
      v3 = 1;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
