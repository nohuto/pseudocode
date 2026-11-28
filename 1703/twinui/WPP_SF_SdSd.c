/*
 * XREFs of WPP_SF_SdSd @ 0x1804CB66C
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SdSd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const wchar_t *_a2,
        int _a3,
        const wchar_t *_a4,
        int Logger_0)
{
  const wchar_t *v7; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx

  v7 = _a4;
  v9 = -1LL;
  if ( _a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !_a4 )
    v7 = L"NULL";
  if ( _a2 )
  {
    do
      ++v9;
    while ( _a2[v9] );
    v12 = v9 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = 2 * v11;
  v14 = 2 * v12;
  if ( !_a2 )
    _a2 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
    id,
    _a2,
    v14,
    &_a3,
    4LL,
    v7,
    v13,
    &Logger_0,
    4LL,
    0LL);
}
