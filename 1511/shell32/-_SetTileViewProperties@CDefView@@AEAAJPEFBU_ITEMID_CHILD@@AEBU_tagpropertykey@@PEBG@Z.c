/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1802BBA50
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1802AFC10 (-SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1802B0110 (-SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1802AF7B0 (-SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z.c)
 *     ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1802B0270 (-SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        WCHAR *a4)
{
  int inited; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-128h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-120h] BYREF
  CM_COLUMNINFO v12; // [rsp+40h] [rbp-108h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 163) + 216LL))(
         *((_QWORD *)this + 163),
         0LL,
         a3,
         v10) >= 0
    || (memset_0(&v12, 0, sizeof(v12)),
        v12.cbSize = 184,
        v12.dwMask = 8,
        StringCchCopyW((char *)v12.wszName, 80LL, (char *)L"TileView Columns"),
        inited = CDefView::SetColumnInfo((CDefView *)((char *)this + 16), a3, &v12),
        inited >= 0) )
  {
    inited = InitPropVariantFromStringEx(a4, 8LL, &pvar);
    if ( inited >= 0 )
    {
      inited = CDefView::SetViewProperty((CDefView *)((char *)this + 8), a2, a3, &pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)inited;
}
