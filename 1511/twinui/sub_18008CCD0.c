/*
 * XREFs of sub_18008CCD0 @ 0x18008CCD0
 * Callers:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180090A10 @ 0x180090A10 (sub_180090A10.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 */

__int64 __fastcall sub_18008CCD0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  *(_DWORD *)(a1 + 212) = -1073741823;
  sub_180065CE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
