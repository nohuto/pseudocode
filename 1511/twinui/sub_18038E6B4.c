/*
 * XREFs of sub_18038E6B4 @ 0x18038E6B4
 * Callers:
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 * Callees:
 *     <none>
 */

ULONG sub_18038E6B4(TRACEHANDLE a1, USHORT a2, const GUID *a3, const wchar_t *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // rax
  const wchar_t *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    if ( *a4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a4[v5] );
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
  if ( a4 )
  {
    v6 = L"<NULL>";
    if ( *a4 )
      v6 = a4;
  }
  else
  {
    v6 = L"NULL";
  }
  return TraceMessage(a1, 0x2Bu, a3, a2, v6, v4, va, 4LL, va1, 4LL, 0LL);
}
