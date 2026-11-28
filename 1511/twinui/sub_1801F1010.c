/*
 * XREFs of sub_1801F1010 @ 0x1801F1010
 * Callers:
 *     sub_1801EF6BC @ 0x1801EF6BC (sub_1801EF6BC.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801F1010(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  va_list va; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    if ( *a4 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a4[v6] );
      v5 = 2 * v6 + 2;
    }
    else
    {
      v5 = 14LL;
    }
  }
  else
  {
    v5 = 10LL;
  }
  if ( a4 )
  {
    v7 = L"<NULL>";
    if ( *a4 )
      v7 = a4;
  }
  else
  {
    v7 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &unk_1806A9368, 13LL, v7, v5, va);
}
