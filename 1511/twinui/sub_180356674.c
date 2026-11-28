/*
 * XREFs of sub_180356674 @ 0x180356674
 * Callers:
 *     sub_18035C6B4 @ 0x18035C6B4 (sub_18035C6B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180356674(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 8) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  operator delete((void *)a1);
  return a1;
}
