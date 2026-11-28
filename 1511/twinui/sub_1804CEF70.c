/*
 * XREFs of sub_1804CEF70 @ 0x1804CEF70
 * Callers:
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_18053FD60 @ 0x18053FD60 (sub_18053FD60.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1804CEF70(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, int a4, const wchar_t *a5)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  if ( a5 )
  {
    if ( *a5 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a5[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a5 )
  {
    v8 = L"<NULL>";
    if ( *a5 )
      v8 = a5;
  }
  else
  {
    v8 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, &v10, 4LL, v8, v6, 0LL);
}
