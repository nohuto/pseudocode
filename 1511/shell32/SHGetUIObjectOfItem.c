/*
 * XREFs of SHGetUIObjectOfItem @ 0x180112D2C
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18007BA58 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     SHGetUIObjectOf @ 0x180112C8C (SHGetUIObjectOf.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217F70 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18025010C (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z @ 0x1802431BC (-_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 *a1, __int64 a2, __int64 a3, const struct _GUID *a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned int v8; // r11d
  const struct UIOBJECTMAP *UiObjectMap; // rax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v5 = *a1;
  v11 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *, const struct _GUID *, _QWORD, __int64))(v5 + 80))(
         a1,
         a3,
         1LL,
         &v11,
         a4,
         0LL,
         a5);
  if ( v8 + 2147467263 <= 1 )
  {
    UiObjectMap = _GetUiObjectMap(a4);
    if ( UiObjectMap )
    {
      if ( v8 + 2147467263 <= 1 )
        return (*((unsigned int (__fastcall **)(__int64 *, __int64, const struct _GUID *, __int64))UiObjectMap + 1))(
                 a1,
                 v11,
                 a4,
                 a5);
    }
  }
  return v8;
}
