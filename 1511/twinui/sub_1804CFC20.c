/*
 * XREFs of sub_1804CFC20 @ 0x1804CFC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1804CFC20(__int64 a1, char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
