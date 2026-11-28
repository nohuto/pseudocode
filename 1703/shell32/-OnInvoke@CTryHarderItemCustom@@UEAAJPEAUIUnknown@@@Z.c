/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180212AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801C6C24 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ReplaceSearchIDListScope @ 0x1801EB158 (ReplaceSearchIDListScope.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180214464 (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804744F8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemCustom::OnInvoke(CTryHarderItemCustom *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  CTryHarderItem *v8; // rcx
  __int64 v9; // rbx
  unsigned int BrowserFlags; // eax
  __int64 result; // rax
  enum _SIGDN v12; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IScope *v15; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v19[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( !(unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v15, &v16) )
  {
    v4 = SHDisplayNameFromScopeAndSubQueries(v15, v16, v5, v6, v12, &v17);
    if ( v4 >= 0 )
    {
      LoadStringW(g_hinst, 0x8554u, Buffer, 260);
      v4 = StringCchPrintfW(v19, 520LL, Buffer, v17);
      if ( v4 >= 0 )
      {
        v4 = ReplaceSearchIDListScope(
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
               0,
               v7,
               v19,
               v15,
               (__int64 *)v16,
               (ITEMIDLIST **)&pv);
        if ( v4 >= 0 )
        {
          v4 = IUnknown_QueryService(
                 *((IUnknown **)this + 2),
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &ppvOut);
          if ( v4 >= 0 )
          {
            v9 = *(_QWORD *)ppvOut;
            BrowserFlags = CTryHarderItem::GetBrowserFlags(v8, a2);
            v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(v9 + 88))(ppvOut, pv, BrowserFlags);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v17);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
    SafeRelease<IShellItemArray>((__int64 *)&v16);
  }
  result = (unsigned int)v4;
  *((_DWORD *)this + 6) = 5 - (v4 != 0);
  return result;
}
