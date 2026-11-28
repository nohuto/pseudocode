/*
 * XREFs of sub_180302DA4 @ 0x180302DA4
 * Callers:
 *     sub_180302EE8 @ 0x180302EE8 (sub_180302EE8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180302EB0 @ 0x180302EB0 (sub_180302EB0.c)
 */

__int64 __fastcall sub_180302DA4(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_180672F08;
  *(_QWORD *)(a1 + 8) = off_180672F38;
  v2 = (_QWORD *)(a1 + 152);
  *v2 = off_180612C68;
  sub_1801489A4((__int64)v2);
  *(_QWORD *)(a1 + 136) = off_180612C68;
  sub_1801489A4(a1 + 136);
  if ( *(_QWORD *)(a1 + 104) )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 112) )
    {
      v4 = 0LL;
      do
      {
        sub_180302EB0(v4 + *(_QWORD *)(a1 + 104));
        ++v3;
        v4 += 80LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 112) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 80) )
    {
      v6 = 0LL;
      do
      {
        sub_180302EB0(v6 + *(_QWORD *)(a1 + 72));
        ++v5;
        v6 += 80LL;
      }
      while ( v5 < *(_QWORD *)(a1 + 80) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_180008184((__int64 *)(a1 + 64));
  result = sub_180008184((__int64 *)(a1 + 56));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
