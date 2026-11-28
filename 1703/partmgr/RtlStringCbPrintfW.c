/*
 * XREFs of RtlStringCbPrintfW @ 0x1C00042A4
 * Callers:
 *     PmConstructDeviceLocationDefault @ 0x1C0019DB8 (PmConstructDeviceLocationDefault.c)
 *     PmLogError @ 0x1C0022B58 (PmLogError.c)
 * Callees:
 *     sub_1C00042FC @ 0x1C00042FC (sub_1C00042FC.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // r9d
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 >= 0 )
    return sub_1C00042FC(pszDest, v3, pszFormat, pszFormat, (__int64 *)va);
  if ( v3 )
    *pszDest = 0;
  return v4;
}
