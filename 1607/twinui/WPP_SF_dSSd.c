/*
 * XREFs of WPP_SF_dSSd @ 0x1804EA25C
 * Callers:
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x1804E98F4 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_dSSd(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // r9
  const wchar_t *v8; // r8
  __int64 v9; // rcx
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  const wchar_t *v13; // [rsp+A0h] [rbp+28h]
  const wchar_t *v14; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, const wchar_t *);
  v14 = va_arg(va1, const wchar_t *);
  v4 = -1LL;
  if ( v14 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v14[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = L"NULL";
  v8 = L"NULL";
  if ( v14 )
    v8 = v14;
  if ( v13 )
  {
    do
      ++v4;
    while ( v13[v4] );
    v9 = v4 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( v13 )
    v7 = v13;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
           0x15u,
           va,
           4LL,
           v7,
           2 * v9,
           v8,
           2 * v6,
           va1,
           4LL,
           0LL);
}
