/*
 * XREFs of sub_1802B915C @ 0x1802B915C
 * Callers:
 *     sub_1802B92EC @ 0x1802B92EC (sub_1802B92EC.c)
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1802B915C(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  _QWORD **v4; // rcx

  *(_QWORD *)a1 = off_1805F3C50;
  *(_QWORD *)(a1 + 24) = off_1805F3C98;
  *(_QWORD *)(a1 + 56) = off_1805F3CC0;
  *(_QWORD *)(a1 + 64) = off_1805F3D28;
  *(_QWORD *)(a1 + 104) = off_1805F3D48;
  *(_QWORD *)(a1 + 112) = off_1805F3D78;
  v2 = *(void **)(a1 + 272);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( *(_QWORD *)(a1 + 232) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 240); ++i )
      sub_1800CA7D0((__int64 *)(*(_QWORD *)(a1 + 232) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 232));
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  sub_18001D258((__int64 *)(a1 + 176));
  v4 = *(_QWORD ***)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  if ( v4 )
    sub_180203D94(v4);
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 56));
  sub_1801E80B8(a1 + 24);
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}
