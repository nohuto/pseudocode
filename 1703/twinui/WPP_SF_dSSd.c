/*
 * XREFs of WPP_SF_dSSd @ 0x1804015A0
 * Callers:
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dSSd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const wchar_t *_a4,
        const wchar_t *Logger_0,
        int id)
{
  const wchar_t *v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = _a3;
  v7 = Logger_0;
  v9 = -1LL;
  if ( Logger_0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Logger_0[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = _a4;
  if ( !Logger_0 )
    v7 = L"NULL";
  if ( _a4 )
  {
    do
      ++v9;
    while ( _a4[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = 2 * v11;
  v15 = 2 * v13;
  if ( !_a4 )
    v12 = L"NULL";
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
    0x15u,
    &v16,
    4LL,
    v12,
    v15,
    v7,
    v14,
    &id,
    4LL,
    0LL);
}
