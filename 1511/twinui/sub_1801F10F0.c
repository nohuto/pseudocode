/*
 * XREFs of sub_1801F10F0 @ 0x1801F10F0
 * Callers:
 *     sub_1801EF6BC @ 0x1801EF6BC (sub_1801EF6BC.c)
 *     sub_1801F0114 @ 0x1801F0114 (sub_1801F0114.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801F10F0(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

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
  return EtwTraceMessage(a1, 43LL, &unk_1806A9368, a2, v7, v5, va);
}
