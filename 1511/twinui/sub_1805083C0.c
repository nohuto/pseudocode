/*
 * XREFs of sub_1805083C0 @ 0x1805083C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1805083C0(__int64 a1, char a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi

  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = 0LL;
      do
      {
        sub_180008184((__int64 *)(v5 + *(_QWORD *)(a1 + 16)));
        ++v4;
        v5 += 48LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 24) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
