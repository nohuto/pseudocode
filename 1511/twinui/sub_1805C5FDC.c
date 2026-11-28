/*
 * XREFs of sub_1805C5FDC @ 0x1805C5FDC
 * Callers:
 *     sub_1805A0360 @ 0x1805A0360 (sub_1805A0360.c)
 *     sub_1805A0780 @ 0x1805A0780 (sub_1805A0780.c)
 *     sub_1805C5EF8 @ 0x1805C5EF8 (sub_1805C5EF8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805C5FDC(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 20 * i) == 1 )
      {
        *(_DWORD *)(v3 + 20 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
