/*
 * XREFs of IsolationAwareLoadIconWithScaleDown @ 0x18049DD18
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18049D288 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x18049DA90 (CommctrlIsolationAwarePrivateJVaQPGbueRfhYg.c)
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x18049DAB8 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x18049DF28 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HRESULT __fastcall IsolationAwareLoadIconWithScaleDown(
        const IsolationAwarePrivate_pBAFGnAG_zBqHyr_vAsB *hinst,
        IsolationAwarePrivate_zHGnoyr_zBqHyr_vAsB *pszName,
        const char *cx,
        unsigned int cy,
        HICON__ **phico)
{
  int v6; // esi
  HRESULT (__fastcall *v9)(HINSTANCE__ *, const wchar_t *, int, int, HICON__ **); // rbx
  __int64 (__fastcall *v11)(); // rax
  HRESULT v12; // eax
  HRESULT v13; // ebx
  unsigned __int64 ulpCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (int)cx;
  v9 = `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn;
  ulpCookie[0] = 0LL;
  if ( !IsolationAwarePrivateT_SAbnPgpgk
    && !IsolationAwarePrivateT_SqbjaYRiRY
    && !IsolationAwarePrivatenPgViNgRzlnPgpgk(ulpCookie) )
  {
    return CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
  }
  if ( !v9 )
  {
    v11 = CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(hinst, pszName, cx);
    v9 = (HRESULT (__fastcall *)(HINSTANCE__ *, const wchar_t *, int, int, HICON__ **))v11;
    if ( !v11 )
    {
      v12 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LABEL_10;
    }
    `IsolationAwareLoadIconWithScaleDown'::`2'::s_pfn = (HRESULT (__fastcall *)(HINSTANCE__ *, const wchar_t *, int, int, HICON__ **))v11;
  }
  v12 = v9((HINSTANCE__ *)hinst, (const wchar_t *)pszName, v6, cy, phico);
LABEL_10:
  v13 = v12;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
    DeactivateActCtx(0, ulpCookie[0]);
  return v13;
}
