/*
 * XREFs of SHGetUIObjectOfItem @ 0x1801240B8
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800F65EC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180123F54 (AssocGetDetailsOfPropKeyEx.c)
 *     SHGetUIObjectOf @ 0x180124030 (SHGetUIObjectOf.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E03B0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801701D0 (-GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z @ 0x18029E878 (-_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  __int64 (__fastcall *v7)(CFSFolder *__hidden, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **); // rax
  unsigned int UIObjectOf; // eax
  unsigned int v9; // r11d
  const struct UIOBJECTMAP *UiObjectMap; // rax
  const struct _ITEMID_CHILD *v12; // [rsp+40h] [rbp-28h] BYREF

  v12 = a2;
  v7 = *(__int64 (__fastcall **)(CFSFolder *__hidden, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)this + 80LL);
  if ( v7 == CFSFolder::GetUIObjectOf )
    UIObjectOf = CFSFolder::GetUIObjectOf(this, a3, 1u, &v12, a4, 0LL, a5);
  else
    UIObjectOf = ((__int64 (__fastcall *)(CFSFolder *, HWND, __int64, const struct _ITEMID_CHILD **))v7)(
                   this,
                   a3,
                   1LL,
                   &v12);
  v9 = UIObjectOf;
  if ( UIObjectOf + 2147467263 <= 1 )
  {
    UiObjectMap = _GetUiObjectMap(a4);
    if ( UiObjectMap )
    {
      if ( v9 + 2147467263 <= 1 )
        return (*((unsigned int (__fastcall **)(CFSFolder *, const struct _ITEMID_CHILD *, const struct _GUID *, void **))UiObjectMap
                + 1))(
                 this,
                 v12,
                 a4,
                 a5);
    }
  }
  return v9;
}
