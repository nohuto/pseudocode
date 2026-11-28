/*
 * XREFs of WPP_SF_qSDDD @ 0x1803FA224
 * Callers:
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F9D20 (-TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STA.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qSDDD(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const wchar_t *_a4,
        unsigned int _a5,
        unsigned int Logger_0,
        unsigned int id)
{
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const void *v12; // [rsp+A8h] [rbp+20h] BYREF

  v12 = _a3;
  v8 = _a4;
  if ( _a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( _a4[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !_a4 )
    v8 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
    0x14u,
    &v12,
    8LL,
    v8,
    v11,
    &_a5,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
