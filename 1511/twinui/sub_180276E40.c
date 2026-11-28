/*
 * XREFs of sub_180276E40 @ 0x180276E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 */

__int64 __fastcall sub_180276E40(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 580) = -1073741823;
  sub_180077060((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
