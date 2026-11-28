/*
 * XREFs of sub_1805A0360 @ 0x1805A0360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805C5FDC @ 0x1805C5FDC (sub_1805C5FDC.c)
 */

__int64 __fastcall sub_1805A0360(__int64 a1, char a2)
{
  __int64 i; // rcx
  __int64 v5; // rax

  sub_1805C5FDC(a1 + 48);
  if ( *(_QWORD *)(a1 + 40) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 28); i = (unsigned int)(i + 1) )
    {
      v5 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(v5 + 24 * i) == 1 )
      {
        *(_DWORD *)(v5 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 32);
        --*(_DWORD *)(a1 + 24);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_DWORD *)(a1 + 24) = 0;
  sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
