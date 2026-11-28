/*
 * XREFs of sub_18004B574 @ 0x18004B574
 * Callers:
 *     sub_18001D7EC @ 0x18001D7EC (sub_18001D7EC.c)
 *     sub_180201D44 @ 0x180201D44 (sub_180201D44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_18004B574(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        sub_180008184((__int64 *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
