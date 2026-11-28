/*
 * XREFs of sub_18005EA50 @ 0x18005EA50
 * Callers:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180090BC0 @ 0x180090BC0 (sub_180090BC0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_18005EA50(__int64 a1, char a2)
{
  __int64 *v4; // rcx

  v4 = (__int64 *)(a1 + 464);
  if ( *v4 )
    *(_QWORD *)(*v4 + 16) = 0LL;
  sub_180007844(v4);
  sub_180008184((__int64 *)(a1 + 456));
  sub_1800905C0(a1 + 448);
  sub_180008184((__int64 *)(a1 + 440));
  *(_DWORD *)(a1 + 212) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
