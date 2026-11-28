/*
 * XREFs of sub_180132954 @ 0x180132954
 * Callers:
 *     sub_1800E051C @ 0x1800E051C (sub_1800E051C.c)
 *     sub_1801E38C0 @ 0x1801E38C0 (sub_1801E38C0.c)
 *     sub_1801E3934 @ 0x1801E3934 (sub_1801E3934.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

void __fastcall sub_180132954(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        sub_1800CE624((__int64 *)(v3 + 8 * (3 * i + 2)));
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
