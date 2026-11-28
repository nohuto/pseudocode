/*
 * XREFs of sub_1802F7A88 @ 0x1802F7A88
 * Callers:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 *     sub_180320EFC @ 0x180320EFC (sub_180320EFC.c)
 *     sub_180321208 @ 0x180321208 (sub_180321208.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 *     sub_180322388 @ 0x180322388 (sub_180322388.c)
 *     sub_1805ACA4C @ 0x1805ACA4C (sub_1805ACA4C.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802F7A88(__int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)i << 6));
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
