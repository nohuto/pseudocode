/*
 * XREFs of WPP_SF_lSl @ 0x1803FA0DC
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x1803F93D0 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_lSl(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const wchar_t *Logger_0,
        int id)
{
  const wchar_t *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = _a3;
  v6 = Logger_0;
  if ( Logger_0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Logger_0[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = 2 * v8;
  if ( !Logger_0 )
    v6 = L"NULL";
  TraceMessage(Logger, 0x2Bu, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, 0x21u, &v10, 4LL, v6, v9, &id, 4LL, 0LL);
}
