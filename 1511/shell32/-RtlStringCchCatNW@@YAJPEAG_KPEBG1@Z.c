/*
 * XREFs of ?RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1805D5ED0
 * Callers:
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1805D5D68 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 * Callees:
 *     sub_1805D5F34 @ 0x1805D5F34 (sub_1805D5F34.c)
 */

__int64 __fastcall RtlStringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // rax

  v4 = a1;
  v5 = 595LL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( v5 && a4 <= 0x7FFFFFFE )
    return sub_1805D5F34((int)a1 + 2 * (595 - (int)v5), v5, (_DWORD)a3, (_DWORD)a3, a4);
  else
    return 3221225485LL;
}
