/*
 * XREFs of sub_18024ADB4 @ 0x18024ADB4
 * Callers:
 *     sub_18024B410 @ 0x18024B410 (sub_18024B410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_18024ADB4(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 i; // rsi
  unsigned __int64 j; // rsi
  unsigned __int64 k; // rbp
  unsigned __int64 m; // rbp
  unsigned __int64 n; // rbp
  unsigned __int64 ii; // rsi
  __int64 result; // rax

  v1 = 0LL;
  *(_QWORD *)a1 = off_180664748;
  if ( *(_QWORD *)(a1 + 336) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 344); ++i )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 336) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 336));
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  if ( *(_QWORD *)(a1 + 304) )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 312); ++j )
      sub_180008184((__int64 *)(*(_QWORD *)(a1 + 304) + 8 * j));
    CoTaskMemFree(*(LPVOID *)(a1 + 304));
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  for ( k = 0LL; k < *(_QWORD *)(a1 + 280); ++k )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 272) + 8 * k));
  sub_1801E312C(a1 + 272);
  sub_1801E312C(a1 + 272);
  for ( m = 0LL; m < *(_QWORD *)(a1 + 248); ++m )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 240) + 8 * m));
  sub_1801E312C(a1 + 240);
  sub_1801E312C(a1 + 240);
  for ( n = 0LL; n < *(_QWORD *)(a1 + 216); ++n )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 208) + 8 * n));
  sub_1801E312C(a1 + 208);
  sub_1801E312C(a1 + 208);
  for ( ii = 0LL; ii < *(_QWORD *)(a1 + 184); ++ii )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 176) + 8 * ii));
  sub_1801E312C(a1 + 176);
  sub_1801E312C(a1 + 176);
  sub_1800C57DC(a1 + 128);
  sub_1800C57DC(a1 + 104);
  sub_1800C57DC(a1 + 80);
  if ( *(_QWORD *)(a1 + 56) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 48) + 8 * v1++));
    while ( v1 < *(_QWORD *)(a1 + 56) );
  }
  sub_1801E312C(a1 + 48);
  sub_1801E312C(a1 + 48);
  sub_180008184((__int64 *)(a1 + 40));
  result = sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
