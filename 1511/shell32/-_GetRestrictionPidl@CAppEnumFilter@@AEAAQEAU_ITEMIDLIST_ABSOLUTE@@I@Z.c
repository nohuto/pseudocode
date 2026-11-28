/*
 * XREFs of ?_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180158848
 * Callers:
 *     ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801587C0 (-GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CAppEnumFilter::_GetRestrictionPidl(CAppEnumFilter *this, unsigned int a2)
{
  __int64 v2; // r14
  LPITEMIDLIST v4; // rsi
  __int64 v5; // rdi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+48h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-38h] BYREF

  v2 = a2;
  v4 = (LPITEMIDLIST)*((_QWORD *)this + a2 + 4);
  if ( !v4
    && SHGetKnownFolderIDList(
         *((const KNOWNFOLDERID *const *)&CAppEnumFilter::c_rgAppRestrictionItems + 3 * a2 + 1),
         0,
         0LL,
         &ppidl) >= 0 )
  {
    if ( *((_QWORD *)&CAppEnumFilter::c_rgAppRestrictionItems + 3 * v2 + 2) )
    {
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               0LL,
               0LL,
               *((_QWORD *)&CAppEnumFilter::c_rgAppRestrictionItems + 3 * v2 + 2),
               0LL,
               &pidl2,
               0LL) >= 0 )
        {
          v4 = ILCombine(ppidl, pidl2);
          CoTaskMemFree((LPVOID)pidl2);
        }
        v5 = *(_QWORD *)SecuritySet;
        *((_QWORD *)this + v2 + 4) = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      v4 = ILClone(ppidl);
    }
    CoTaskMemFree(ppidl);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v4;
}
