/*
 * XREFs of sub_1804CF344 @ 0x1804CF344
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1804CF344(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // r10
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = a4;
  v7 = -1LL;
  v9 = 14LL;
  if ( a7 )
  {
    if ( *a7 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a7[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  v12 = L"<NULL>";
  if ( a7 )
  {
    v13 = L"<NULL>";
    if ( *a7 )
      v13 = a7;
  }
  else
  {
    v13 = L"NULL";
  }
  if ( a6 )
  {
    if ( *a6 )
    {
      do
        ++v7;
      while ( a6[v7] );
      v9 = 2 * v7 + 2;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a6 )
  {
    if ( *a6 )
      v12 = a6;
  }
  else
  {
    v12 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, &stru_1806D2678, 0x14u, &v15, 4LL, &a5, 8LL, v12, v9, v13, v10, 0LL);
}
