/*
 * XREFs of sub_1800FE030 @ 0x1800FE030
 * Callers:
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1800FE9B0 @ 0x1800FE9B0 (sub_1800FE9B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1800FE030(__int64 a1, char a2)
{
  void *v4; // rcx

  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  v4 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  operator delete(v4);
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
