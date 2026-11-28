/*
 * XREFs of sub_18032A444 @ 0x18032A444
 * Callers:
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18032A444(_DWORD *a1)
{
  _DWORD *v1; // rdx
  bool result; // al
  __int64 v3; // r8

  v1 = a1 + 134;
  result = a1[77] != 0;
  if ( a1 != (_DWORD *)-536LL && !a1[77] )
  {
    v3 = 0LL;
    do
    {
      if ( v3 >= (int)a1[83] )
        break;
      result = *v1 != 0;
      ++v3;
      ++v1;
    }
    while ( !result );
  }
  return result;
}
