/*
 * XREFs of sub_1804C0DC0 @ 0x1804C0DC0
 * Callers:
 *     sub_1804C1060 @ 0x1804C1060 (sub_1804C1060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 *     sub_1804C0E9C @ 0x1804C0E9C (sub_1804C0E9C.c)
 */

__int64 __fastcall sub_1804C0DC0(__int64 a1)
{
  unsigned __int64 i; // rdi

  sub_180008184((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 184));
  if ( *(_QWORD *)(a1 + 136) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 144); ++i )
      sub_1804C0E9C(*(_QWORD *)(a1 + 136) + 8 * i);
    sub_18020C420(*(void **)(a1 + 136));
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 112));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 48));
}
