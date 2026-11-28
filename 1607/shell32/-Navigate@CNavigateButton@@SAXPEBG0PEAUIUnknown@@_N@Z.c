/*
 * XREFs of ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x18054FFC4
 * Callers:
 *     ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x180550470 (-_Navigate@CNavigateButton@@AEAAXXZ.c)
 * Callees:
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x18054FEBC (-GetCplRoot@CNavigateButton@@CAJPEAUIShellBrowser@@PEAPEFAU_ITEMIDLIST@@@Z.c)
 *     ?TranslateCplCanonicalName@@YAJPEBGPEAGI@Z @ 0x180550280 (-TranslateCplCanonicalName@@YAJPEBGPEAGI@Z.c)
 */

void __fastcall CNavigateButton::Navigate(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IUnknown *a3,
        char a4)
{
  unsigned int v7; // r8d
  unsigned int v8; // esi
  char v9; // al
  char v10; // r14
  HRESULT CplRoot; // eax
  HRESULT v12; // ebx
  LPITEMIDLIST v13; // rdi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszName[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( IUnknown_QueryService(
         a3,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
    return;
  ppidl = 0LL;
  v8 = 1;
  if ( !a1 || (v9 = 1, !*a1) )
    v9 = 0;
  if ( !a2 || (v10 = 1, !*a2) )
    v10 = 0;
  if ( !v9 )
  {
    CplRoot = CNavigateButton::GetCplRoot((struct IShellBrowser *)ppvOut, &ppidl);
LABEL_12:
    v12 = CplRoot;
    goto LABEL_13;
  }
  v12 = TranslateCplCanonicalName(a1, pszName, v7);
  if ( v12 >= 0 )
  {
    CplRoot = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  v13 = 0LL;
  if ( v12 >= 0 )
  {
    if ( v10 )
    {
      v12 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const unsigned __int16 *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)ppv + 24LL))(
                ppv,
                0LL,
                0LL,
                a2,
                0LL,
                &pidl2,
                0LL);
        if ( v12 >= 0 )
        {
          v13 = ILCombine(ppidl, pidl2);
          v12 = v13 == 0LL ? 0x8007000E : 0;
          CoTaskMemFree((LPVOID)pidl2);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( ppidl )
    {
      v13 = ILClone(ppidl);
      v12 = v13 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v12 = -2147024809;
    }
  }
  CoTaskMemFree(ppidl);
  if ( v12 >= 0 )
  {
    if ( a4 )
      v8 = 1073741825;
    (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v13, v8);
    CoTaskMemFree(v13);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
