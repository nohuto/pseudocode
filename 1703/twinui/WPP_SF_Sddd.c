/*
 * XREFs of WPP_SF_Sddd @ 0x18040148C
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803FF5AC (-_AddTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ?_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400818 (-_RemoveTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sddd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const wchar_t *_a2,
        int _a3,
        int _a4,
        int Logger_0)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  if ( _a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _a2[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = 2 * v8;
  if ( !_a2 )
    _a2 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
    id,
    _a2,
    v9,
    &_a3,
    4LL,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
