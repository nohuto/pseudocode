/*
 * XREFs of ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180284CA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A2A24 (ReplaceSearchIDListScope.c)
 *     ?_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802C4434 (-_NewScopeFromScopeDialog@CTryHarderItemCustom@@AEAAJPEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804F2DE4 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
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
  int v11; // eax
  enum _SIGDN v13; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct IScope *v16; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItemArray *v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v20[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( (unsigned int)CTryHarderItemCustom::_NewScopeFromScopeDialog(this, &v16, &v17) )
    goto LABEL_10;
  v4 = SHDisplayNameFromScopeAndSubQueries(v16, v17, v5, v6, v13, &v18);
  if ( v4 >= 0 )
  {
    LoadStringW(g_hinst, 0x8554u, Buffer, 260);
    v4 = StringCchPrintfW(v20, 520LL, Buffer, v18);
    if ( v4 >= 0 )
    {
      v4 = ReplaceSearchIDListScope(
             *((struct _ITEMIDLIST_ABSOLUTE **)this + 4),
             0,
             v7,
             v20,
             v16,
             (__int64 *)v17,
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
    CoTaskMemFree(v18);
  }
  SafeRelease<IViewSettings>((__int64 *)&v16);
  SafeRelease<IShellItemArray>((__int64 *)&v17);
  v11 = 4;
  if ( !v4 )
LABEL_10:
    v11 = 5;
  *((_DWORD *)this + 6) = v11;
  return (unsigned int)v4;
}
