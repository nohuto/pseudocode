/*
 * XREFs of ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18018BE7C
 * Callers:
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CachedIsOfflineAvailable(IUnknown *a1, struct IPropertyBag *a2)
{
  BOOL v4; // r8d
  DWORD TickCount; // eax
  DWORD v6[2]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-18h] BYREF
  BOOL value; // [rsp+40h] [rbp-10h] BYREF

  ppunk = 0LL;
  if ( a2 )
  {
    IUnknown_Set(&ppunk, a2);
  }
  else if ( SHGetIDListFromObject(a1, (LPITEMIDLIST *)v6) >= 0 )
  {
    SHGetViewStatePropertyBag(
      *(LPCITEMIDLIST *)v6,
      L"Shell",
      5u,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)&ppunk);
    CoTaskMemFree(*(LPVOID *)v6);
  }
  value = 0;
  if ( !ppunk
    || PSPropertyBag_ReadBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", &value) < 0
    || (v6[0] = 0,
        PSPropertyBag_ReadDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", v6),
        GetTickCount() - v6[0] >= 0x36EE80) )
  {
    v4 = ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, DWORD *))a1->lpVtbl[6].QueryInterface)(
           a1,
           &PKEY_OfflineAvailability,
           v6) >= 0
      && v6[0] == 2;
    value = v4;
    if ( ppunk )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppunk, L"CachedOfflineAvailable", v4);
      TickCount = GetTickCount();
      PSPropertyBag_WriteDWORD((IPropertyBag *)ppunk, L"CachedOfflineAvailableTime", TickCount);
    }
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&ppunk);
  return value;
}
