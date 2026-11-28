/*
 * XREFs of sub_180215D40 @ 0x180215D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_180215D40(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
