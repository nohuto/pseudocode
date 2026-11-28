/*
 * XREFs of sub_180349800 @ 0x180349800
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_180349800(void *a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 1); ++i )
    {
      v3 = (_DWORD *)(*((_QWORD *)a1 + 2) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*((_DWORD *)a1 + 2);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*((HLOCAL *)a1 + 2));
    *((_QWORD *)a1 + 2) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  operator delete(a1);
  return a1;
}
