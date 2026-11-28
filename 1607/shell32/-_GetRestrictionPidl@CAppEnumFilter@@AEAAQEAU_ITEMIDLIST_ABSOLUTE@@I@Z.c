/*
 * XREFs of ?_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180183BA8
 * Callers:
 *     ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180183B20 (-GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CAppEnumFilter::_GetRestrictionPidl(CAppEnumFilter *this, unsigned int a2)
{
  __int64 v2; // rdi
  LPITEMIDLIST v4; // rbx
  void *v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+48h] [rbp-30h] BYREF
  void *ppv; // [rsp+50h] [rbp-28h] BYREF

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
      if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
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
        v5 = ppv;
        *((_QWORD *)this + v2 + 4) = v4;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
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
