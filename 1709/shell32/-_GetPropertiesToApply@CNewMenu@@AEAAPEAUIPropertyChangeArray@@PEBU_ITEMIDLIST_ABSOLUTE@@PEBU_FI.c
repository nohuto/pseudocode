/*
 * XREFs of ?_GetPropertiesToApply@CNewMenu@@AEAAPEAUIPropertyChangeArray@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_FILETIME@@@Z @ 0x180437FDC
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180436BFC (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x1800A6E90 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHAddDefaultProperties @ 0x18023E528 (SHAddDefaultProperties.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x18043750C (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x180437EFC (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 */

struct IPropertyChangeArray *__fastcall CNewMenu::_GetPropertiesToApply(
        CNewMenu *this,
        LPCITEMIDLIST pidl,
        const struct _FILETIME *a3)
{
  struct INewItemAdvisor *Advisor; // rbx
  struct IPropertyChangeArray *result; // rax
  struct IPropertyChangeArray *v7; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0LL;
  Advisor = CNewMenu::_GetAdvisor(this);
  if ( Advisor )
  {
    if ( SHBindToObject(0LL, pidl, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(struct INewItemAdvisor *, void *, GUID *, struct IPropertyChangeArray **))(*(_QWORD *)Advisor + 32LL))(
        Advisor,
        ppv,
        &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
        &v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
  }
  result = v7;
  if ( v7
    || (PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v7),
        (result = v7) != 0LL) )
  {
    CNewMenu::_GetPropertiesFromClient((IUnknown **)this, result);
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SHAddDefaultProperties((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv, v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    return v7;
  }
  return result;
}
