/*
 * XREFs of sub_1804CFBB0 @ 0x1804CFBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1804CFBB0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 104));
  sub_180049F70(a1 + 80);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
