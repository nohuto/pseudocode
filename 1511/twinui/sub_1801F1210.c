/*
 * XREFs of sub_1801F1210 @ 0x1801F1210
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 *     sub_18053FFA8 @ 0x18053FFA8 (sub_18053FFA8.c)
 *     sub_180540864 @ 0x180540864 (sub_180540864.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F1210(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  __int64 v6; // rcx
  const wchar_t *v7; // rcx
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  if ( a5 )
  {
    v7 = L"<NULL>";
    if ( *a5 )
      v7 = a5;
  }
  else
  {
    v7 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v9, 4LL, v7);
}
