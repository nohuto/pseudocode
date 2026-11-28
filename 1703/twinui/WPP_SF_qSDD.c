/*
 * XREFs of WPP_SF_qSDD @ 0x1803FA178
 * Callers:
 *     ?ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803F7B60 (-ChangeStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionState@@@Z.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z @ 0x1803F9728 (-TransitionToErrorStateUnderLock@MiracastConnection@@AEAAXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803F979C (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qSDD(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *_a1,
        const void *_a2,
        const wchar_t *_a3,
        unsigned int _a4,
        unsigned int Logger_0)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  const void *v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = _a2;
  v7 = _a3;
  if ( _a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _a3[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = 2 * v9;
  if ( !_a3 )
    v7 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids,
    id,
    &v11,
    8LL,
    v7,
    v10,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    0LL);
}
