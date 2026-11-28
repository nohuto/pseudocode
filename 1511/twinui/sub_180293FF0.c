/*
 * XREFs of sub_180293FF0 @ 0x180293FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180293DAC @ 0x180293DAC (sub_180293DAC.c)
 */

__int64 __fastcall sub_180293FF0(__int64 a1, char a2)
{
  sub_180293DAC((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
