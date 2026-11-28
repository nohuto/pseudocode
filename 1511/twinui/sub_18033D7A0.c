/*
 * XREFs of sub_18033D7A0 @ 0x18033D7A0
 * Callers:
 *     sub_18030B4A4 @ 0x18030B4A4 (sub_18030B4A4.c)
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 *     sub_1805B2F70 @ 0x1805B2F70 (sub_1805B2F70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18033D7A0(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 72 * i) == 1 )
      {
        *(_DWORD *)(v3 + 72 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
