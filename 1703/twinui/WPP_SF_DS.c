/*
 * XREFs of WPP_SF_DS @ 0x1801E4FBC
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801E2C50 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_DS(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        unsigned int a4,
        const wchar_t *id)
{
  __int64 v5; // rax
  unsigned int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  if ( id )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( id[v5] );
  }
  EtwTraceMessage(Logger, 43LL, WPP_6caba93cf47e318f7e9d2b28acb99dd2_Traceguids, 16LL, &v6);
}
