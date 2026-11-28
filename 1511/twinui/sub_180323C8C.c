/*
 * XREFs of sub_180323C8C @ 0x180323C8C
 * Callers:
 *     sub_18015935C @ 0x18015935C (sub_18015935C.c)
 *     sub_18030BEB0 @ 0x18030BEB0 (sub_18030BEB0.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_180323C8C(void *a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 1); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)a1 + 2);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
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
