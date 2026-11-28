/*
 * XREFs of sub_1803285D0 @ 0x1803285D0
 * Callers:
 *     sub_1803264AC @ 0x1803264AC (sub_1803264AC.c)
 *     sub_180326BBC @ 0x180326BBC (sub_180326BBC.c)
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803285D0(__int64 a1)
{
  if ( *(float *)(a1 + 24) >= 0.99900001 )
    return *(unsigned int *)(a1 + 48);
  else
    return *(unsigned int *)(a1 + 44);
}
