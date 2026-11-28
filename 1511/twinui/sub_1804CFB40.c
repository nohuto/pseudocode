/*
 * XREFs of sub_1804CFB40 @ 0x1804CFB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1804D0A18 @ 0x1804D0A18 (sub_1804D0A18.c)
 */

__int64 __fastcall sub_1804CFB40(__int64 a1, char a2)
{
  sub_1804D0A18(a1 + 128);
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  *(_DWORD *)(a1 + 52) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 40));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
