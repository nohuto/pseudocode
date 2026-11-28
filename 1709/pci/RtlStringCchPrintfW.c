/*
 * XREFs of RtlStringCchPrintfW @ 0x1C0009420
 * Callers:
 *     PciRegisterVideoAdapterBus @ 0x1C0009134 (PciRegisterVideoAdapterBus.c)
 *     PciQueryDeviceText @ 0x1C0038F60 (PciQueryDeviceText.c)
 *     PciGetMessageRangeElements @ 0x1C00520E8 (PciGetMessageRangeElements.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v3; // edi
  NTSTATUS v5; // r9d
  size_t v6; // rbx
  int v7; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = 0;
  v5 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -1073741811;
  if ( v5 < 0 )
  {
    result = v5;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v6 = cchDest - 1;
    v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      pszDest[v6] = 0;
      return -2147483643;
    }
    else if ( v7 == v6 )
    {
      pszDest[v6] = 0;
    }
    return v3;
  }
  return result;
}
