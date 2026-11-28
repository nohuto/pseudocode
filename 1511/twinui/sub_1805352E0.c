/*
 * XREFs of sub_1805352E0 @ 0x1805352E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 */

__int64 __fastcall sub_1805352E0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 56));
  sub_18012DECC((volatile signed __int32 **)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
