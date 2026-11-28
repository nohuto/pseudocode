/*
 * XREFs of ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1801534E4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180153588 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180152FE0 (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

unsigned __int16 *__fastcall CNewMenu::_GetTypeInfoFromAssoc(CNewMenu *this)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int16 *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( SHBindToParent(*((LPCITEMIDLIST *)this + 8), &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    GetStringPropertyAlloc(
      (struct IShellFolder2 *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      &PKEY_NewMenuPreferredTypes,
      (unsigned __int16 **)this + 12);
    GetStringPropertyAlloc(
      (struct IShellFolder2 *)ppv,
      (const struct _ITEMID_CHILD *)ppidlLast,
      &PKEY_NewMenuAllowedTypes,
      &v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
