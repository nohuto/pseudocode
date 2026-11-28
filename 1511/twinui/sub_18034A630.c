/*
 * XREFs of sub_18034A630 @ 0x18034A630
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18034A630(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 40 * i) == 1 )
      {
        *(_DWORD *)(v3 + 40 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
