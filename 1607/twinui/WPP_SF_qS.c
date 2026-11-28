/*
 * XREFs of WPP_SF_qS @ 0x1802F1A0C
 * Callers:
 *     _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1802EE560 (_lambda_b4df6fa952f767e8ab0bab6787ef8640_--operator().c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EF890 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1804E1920 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1804E19BC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qS(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const wchar_t *v10; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  if ( v10 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v10[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = L"NULL";
  if ( v10 )
    v6 = v10;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, va, 8LL, v6, 2 * v5, 0LL);
}
