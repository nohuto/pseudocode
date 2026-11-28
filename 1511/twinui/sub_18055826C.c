/*
 * XREFs of sub_18055826C @ 0x18055826C
 * Callers:
 *     sub_180487698 @ 0x180487698 (sub_180487698.c)
 *     sub_180557EE0 @ 0x180557EE0 (sub_180557EE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055826C(unsigned __int16 *a1)
{
  unsigned int v1; // edx
  _WORD *v2; // r8

  v1 = 0;
  if ( a1 )
  {
    if ( a1 != (unsigned __int16 *)-2LL )
    {
      v2 = (unsigned __int16 *)((char *)a1 + *a1);
      if ( !*v2 || v2 )
        return 1;
    }
  }
  return v1;
}
