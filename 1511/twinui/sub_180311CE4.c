/*
 * XREFs of sub_180311CE4 @ 0x180311CE4
 * Callers:
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_18031CF74 @ 0x18031CF74 (sub_18031CF74.c)
 *     sub_18037984C @ 0x18037984C (sub_18037984C.c)
 *     sub_18037AD0C @ 0x18037AD0C (sub_18037AD0C.c)
 *     sub_1805A27E0 @ 0x1805A27E0 (sub_1805A27E0.c)
 *     sub_1805A66B0 @ 0x1805A66B0 (sub_1805A66B0.c)
 *     sub_1805A8000 @ 0x1805A8000 (sub_1805A8000.c)
 *     sub_1805A9AC0 @ 0x1805A9AC0 (sub_1805A9AC0.c)
 *     sub_1805ACA4C @ 0x1805ACA4C (sub_1805ACA4C.c)
 *     sub_1805ACC80 @ 0x1805ACC80 (sub_1805ACC80.c)
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 *     sub_1805B5580 @ 0x1805B5580 (sub_1805B5580.c)
 *     sub_1805B8190 @ 0x1805B8190 (sub_1805B8190.c)
 *     sub_1805BE350 @ 0x1805BE350 (sub_1805BE350.c)
 *     sub_1805C1C90 @ 0x1805C1C90 (sub_1805C1C90.c)
 *     sub_1805C3520 @ 0x1805C3520 (sub_1805C3520.c)
 *     sub_1805C4430 @ 0x1805C4430 (sub_1805C4430.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180311CE4(__int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
