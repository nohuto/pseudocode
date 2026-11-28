/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1802DD4C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x1802DDA70 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(PCWSTR *a1)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(0LL, a1[24], a1[23], 0LL, pszDst);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_ed0a4991d5cf33915fd727ed2a57775f_Traceguids, v2);
  }
  CAutoplayHandler::Release((CAutoplayHandler *)a1);
  return 0LL;
}
