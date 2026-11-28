/*
 * XREFs of sub_1801F0F10 @ 0x1801F0F10
 * Callers:
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_1804C9C9C @ 0x1804C9C9C (sub_1804C9C9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F0F10(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx

  v5 = -1LL;
  v8 = 14LL;
  if ( a5 && *a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  v10 = L"<NULL>";
  if ( a5 )
  {
    v11 = L"<NULL>";
    if ( *a5 )
      v11 = a5;
  }
  else
  {
    v11 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v8 = 2 * v5 + 2;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v10, v8, v11);
}
