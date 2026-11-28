/*
 * XREFs of WPP_SF_qSd @ 0x1802935D8
 * Callers:
 *     ?TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PEBUTransferWindowOptions@@@Z @ 0x1802923F0 (-TransferAllWindowsBetweenGloms@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@0PE.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_qSd(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const wchar_t *v10; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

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
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_926152192fb336dae1708b24a40ca516_Traceguids,
           0xEu,
           va,
           8LL,
           v6,
           2 * v5,
           va1,
           4LL,
           0LL);
}
