/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1803EA400
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_42bbaa9e10778c0345acee950b86e7fe___ @ 0x1803E46E4 (CSafeElementProxy--InvokeAsync__lambda_42bbaa9e10778c0345acee950b86e7fe___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_eeb5d5ca1df2cdf820c0031b23f102e6___ @ 0x1803E4834 (CSafeElementProxy--InvokeAsync__lambda_eeb5d5ca1df2cdf820c0031b23f102e6___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_f1683427075adefef509ffef4b7d33cc___ @ 0x1803E4980 (CSafeElementProxy--InvokeAsync__lambda_f1683427075adefef509ffef4b7d33cc___.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]
  int v8; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0LL;
  v6 = 0x300000002LL;
  v8 = 0;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
