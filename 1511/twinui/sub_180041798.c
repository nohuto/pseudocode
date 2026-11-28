/*
 * XREFs of sub_180041798 @ 0x180041798
 * Callers:
 *     sub_1800271B0 @ 0x1800271B0 (sub_1800271B0.c)
 *     sub_180050400 @ 0x180050400 (sub_180050400.c)
 *     sub_1802FC744 @ 0x1802FC744 (sub_1802FC744.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180041798(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
