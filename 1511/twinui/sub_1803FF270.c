/*
 * XREFs of sub_1803FF270 @ 0x1803FF270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1803FF270(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  sub_1800B27BC((volatile signed __int32 **)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  sub_1800905C0((volatile signed __int32 **)(a1 + 16), v4, v5, v6);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
