/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180477404
 * Callers:
 *     ??$InvokeAsync@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_2643378aadab82f165f295149f8d607b_@@PEAX@Z @ 0x180471130 (--$InvokeAsync@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3169dbeb8d976cd8a511226a00e27a35_@@PEAX@Z @ 0x180471278 (--$InvokeAsync@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@PEAX@Z @ 0x1804713C0 (--$InvokeAsync@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
