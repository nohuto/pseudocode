/*
 * XREFs of sub_180489C50 @ 0x180489C50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048A174 @ 0x18048A174 (sub_18048A174.c)
 *     sub_18048A1FC @ 0x18048A1FC (sub_18048A1FC.c)
 *     sub_18048A308 @ 0x18048A308 (sub_18048A308.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_180489C50(_QWORD *a1, __int64 a2)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  unsigned int v6; // eax
  unsigned int v7; // eax

  v3 = 1;
  v4 = sub_180547AA0(a2);
  if ( v4 )
  {
    if ( a1[8] )
    {
      if ( a1[24] )
      {
        if ( a1[12] )
        {
          if ( a1[28] )
          {
            if ( a1[30] )
            {
              if ( a1[32] )
              {
                v5 = a1 - 2;
                v6 = sub_18048A174(v5);
                v7 = sub_18048A1FC(v5, v6, v4);
                if ( v7 != -1 )
                  return (unsigned int)sub_18048A308(v5, v7);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
