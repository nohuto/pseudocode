/*
 * XREFs of sub_18053C414 @ 0x18053C414
 * Callers:
 *     sub_18053BD20 @ 0x18053BD20 (sub_18053BD20.c)
 *     sub_1805413B4 @ 0x1805413B4 (sub_1805413B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053C414(int a1)
{
  int v1; // edi
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  int v4; // eax
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v1 = 3000;
      v2 = 2000;
    }
    else
    {
      v1 = 0;
      v2 = 0;
    }
  }
  else
  {
    v1 = 2000;
    v2 = 3000;
  }
  if ( SystemParametersInfoW(0x2016u, 0, &pvParam, 0) )
  {
    v3 = v1 + v2;
    v4 = v3;
    if ( 1000 * pvParam > v3 )
      v4 = 1000 * pvParam;
    if ( (unsigned int)(v4 - v1) >= 0x3A98 )
    {
      return 15000;
    }
    else
    {
      if ( 1000 * pvParam > v3 )
        v3 = 1000 * pvParam;
      return v3 - v1;
    }
  }
  return v2;
}
