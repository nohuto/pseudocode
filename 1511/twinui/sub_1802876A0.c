/*
 * XREFs of sub_1802876A0 @ 0x1802876A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 */

__int64 __fastcall sub_1802876A0(__int64 a1, char a2)
{
  sub_180287400((_QWORD *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
