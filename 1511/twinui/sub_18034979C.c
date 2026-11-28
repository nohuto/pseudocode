/*
 * XREFs of sub_18034979C @ 0x18034979C
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_18034979C(void *a1)
{
  __int64 i; // rcx
  _DWORD *v3; // rdx

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 1); i = (unsigned int)(i + 1) )
    {
      v3 = (_DWORD *)(*((_QWORD *)a1 + 2) + 48 * i);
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
