/*
 * XREFs of sub_180229ECC @ 0x180229ECC
 * Callers:
 *     sub_180226924 @ 0x180226924 (sub_180226924.c)
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 *     sub_1804C6070 @ 0x1804C6070 (sub_1804C6070.c)
 *     sub_1804C6150 @ 0x1804C6150 (sub_1804C6150.c)
 * Callees:
 *     <none>
 */

ULONG sub_180229ECC(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, ...)
{
  __int64 v4; // r9
  __int64 v5; // rcx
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
    if ( *v10 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v10[v5] );
      v4 = 2 * v5 + 2;
    }
    else
    {
      v4 = 14LL;
    }
  }
  else
  {
    v4 = 10LL;
  }
  if ( v10 )
  {
    v6 = L"<NULL>";
    if ( *v10 )
      v6 = v10;
  }
  else
  {
    v6 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, va, 8LL, v6, v4, 0LL);
}
