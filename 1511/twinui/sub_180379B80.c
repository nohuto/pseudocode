/*
 * XREFs of sub_180379B80 @ 0x180379B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18037984C @ 0x18037984C (sub_18037984C.c)
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 */

__int64 __fastcall sub_180379B80(__int64 a1, char a2)
{
  unsigned int i; // esi

  sub_18037984C(a1 + 40);
  if ( *(_QWORD *)(a1 + 32) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
      sub_1805BA194(a1 + 16, *(_QWORD *)(a1 + 32) + 16LL * i);
    LocalFree(*(HLOCAL *)(a1 + 32));
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
