/*
 * XREFs of sub_1803F950C @ 0x1803F950C
 * Callers:
 *     sub_180400550 @ 0x180400550 (sub_180400550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_1803F9718 @ 0x1803F9718 (sub_1803F9718.c)
 */

__int64 __fastcall sub_1803F950C(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi

  sub_180088A04((__int64 **)(a1 + 208));
  if ( *(_QWORD *)(a1 + 176) )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 184) )
    {
      v3 = 0LL;
      do
      {
        sub_180008184((__int64 *)(v3 + *(_QWORD *)(a1 + 176)));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 184) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 176));
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( *(_QWORD *)(a1 + 144) )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 152) )
    {
      v5 = 0LL;
      do
      {
        sub_18002C5A4((__int64 *)(v5 + *(_QWORD *)(a1 + 144)));
        ++v4;
        v5 += 48LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 152) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( *(_QWORD *)(a1 + 112) )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 120) )
    {
      v7 = 0LL;
      do
      {
        sub_18002C5A4((__int64 *)(v7 + *(_QWORD *)(a1 + 112) + 8LL));
        ++v6;
        v7 += 32LL;
      }
      while ( v6 < *(_QWORD *)(a1 + 120) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 88) )
    {
      v9 = 0LL;
      do
      {
        sub_18002C5A4((__int64 *)(v9 + *(_QWORD *)(a1 + 80) + 8LL));
        ++v8;
        v9 += 32LL;
      }
      while ( v8 < *(_QWORD *)(a1 + 88) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v10 = 0LL;
    if ( *(_QWORD *)(a1 + 56) )
    {
      v11 = 0LL;
      do
      {
        sub_1803F9718(v11 + *(_QWORD *)(a1 + 48));
        ++v10;
        v11 += 16LL;
      }
      while ( v10 < *(_QWORD *)(a1 + 56) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v12 = 0LL;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v13 = 0LL;
      do
      {
        sub_18002C5A4((__int64 *)(v13 + *(_QWORD *)(a1 + 16) + 8LL));
        ++v12;
        v13 += 32LL;
      }
      while ( v12 < *(_QWORD *)(a1 + 24) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return sub_18012DECC((volatile signed __int32 **)(a1 + 8));
}
