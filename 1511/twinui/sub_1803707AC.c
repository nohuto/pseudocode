/*
 * XREFs of sub_1803707AC @ 0x1803707AC
 * Callers:
 *     sub_18036A420 @ 0x18036A420 (sub_18036A420.c)
 *     sub_18036EB60 @ 0x18036EB60 (sub_18036EB60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803707AC(_DWORD *a1, __int16 a2)
{
  __int64 result; // rax
  int v3; // eax

  result = 0LL;
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      v3 = a1[62] * a1[63];
    }
    else
    {
      if ( (a2 & 0x200) == 0 )
        return result;
      v3 = a1[64] * a1[65];
    }
  }
  else
  {
    v3 = a1[60] * a1[61];
  }
  return (unsigned int)(4 * v3);
}
