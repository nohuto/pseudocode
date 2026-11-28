/*
 * XREFs of sub_1805ACA4C @ 0x1805ACA4C
 * Callers:
 *     sub_1805ACB80 @ 0x1805ACB80 (sub_1805ACB80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F02EC @ 0x1802F02EC (sub_1802F02EC.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1805B023C @ 0x1805B023C (sub_1805B023C.c)
 */

__int64 __fastcall sub_1805ACA4C(__int64 a1)
{
  unsigned int i; // ecx
  _DWORD *v3; // rax
  __int64 j; // rsi
  __int64 result; // rax

  sub_180311CE4(a1 + 264);
  sub_1802F02EC(a1 + 240);
  sub_1802F7A88(a1 + 216);
  sub_1801E312C(a1 + 168);
  sub_1802F7A88(a1 + 144);
  if ( *(_QWORD *)(a1 + 136) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 124); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 136) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 128);
        --*(_DWORD *)(a1 + 120);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  *(_DWORD *)(a1 + 120) = 0;
  if ( *(_QWORD *)(a1 + 104) )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 92); j = (unsigned int)(j + 1) )
      sub_1805B023C(a1 + 88, *(_QWORD *)(a1 + 104) + 24 * j);
    LocalFree(*(HLOCAL *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_DWORD *)(a1 + 88) = 0;
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  result = sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}
