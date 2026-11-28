/*
 * XREFs of WPP_SF_dSq @ 0x1801EB288
 * Callers:
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801EA4EC (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSq(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const wchar_t *Logger_0,
        const void *id)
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
  TraceMessage(Logger, 0x2Bu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, 0x12u, &v10, 4LL, v6, v9, &id, 8LL, 0LL);
}
