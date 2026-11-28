/*
 * XREFs of sub_1801F0D5C @ 0x1801F0D5C
 * Callers:
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F0D5C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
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
  return EtwTraceMessage(a1, 43LL, a3, a2, &v10, 4LL, v8, v6, 0LL);
}
