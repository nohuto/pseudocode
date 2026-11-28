/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804CA394
 * Callers:
 *     ??$InvokeAsync@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@PEAX@Z @ 0x1804C8EBC (--$InvokeAsync@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@PEAX@Z @ 0x1804CD0B0 (--$InvokeAsync@V_lambda_4acf1278cb32f082e0ade3dbb282dfcf_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@PEAX@Z @ 0x1804EEAEC (--$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@PEAX@Z @ 0x1804EEC0C (--$InvokeAsync@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@PEAX@Z @ 0x1804EED28 (--$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_c3db8327df59750fb0abba66275c23f9_@@@CSafeElementProxy@@QEAAJAEBV_lambda_c3db8327df59750fb0abba66275c23f9_@@PEAX@Z @ 0x1804F6850 (--$InvokeAsync@V_lambda_c3db8327df59750fb0abba66275c23f9_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_d7b535f00675973a74c5e2568585279b_@@PEAX@Z @ 0x1804F6970 (--$InvokeAsync@V_lambda_d7b535f00675973a74c5e2568585279b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@QEAAJAEBV_lambda_783ee87401dd74097b73346a2914b0e0_@@PEAX@Z @ 0x18058F1F4 (--$InvokeAsync@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@@CSafeElementProxy@@QEAAJAEBV_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@PEAX@Z @ 0x1805B4F9C (--$InvokeAsync@V_lambda_9ef2a2fea65db87659c7d14b0cdc2c76_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ??$InvokeAsync@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@PEAX@Z @ 0x1805B50BC (--$InvokeAsync@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     <none>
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
