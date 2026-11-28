/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C0046BEC
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C003D700 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(int *a1)
{
  int v1; // eax
  bool v2; // cc
  int v3; // eax
  bool v4; // zf
  __int64 result; // rax
  int v6; // eax

  a1[143] = PciWHEARecordPreallocationCount;
  v1 = *a1;
  a1[138] = 972;
  a1[139] = 10;
  a1[140] = 4;
  a1[141] = 1;
  *((_QWORD *)a1 + 72) = 2LL;
  a1[147] = 0;
  a1[142] = 208;
  *((_WORD *)a1 + 297) = 1;
  if ( v1 == 4 )
  {
    a1[149] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    v6 = 0;
    a1[150] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
    a1[152] = 0;
    if ( (a1[12] & 0x8000) == 0 )
      v6 = 0x100000;
    a1[152] = v6;
    *((_WORD *)a1 + 302) = 7;
    a1[156] = 7;
    result = 6LL;
  }
  else
  {
    v2 = (unsigned int)(v1 - 7) <= 1;
    a1[149] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    v3 = 0;
    a1[150] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
    a1[152] = 0;
    if ( v2 )
    {
      v4 = (a1[12] & 0x8000) == 0;
      a1[156] = 6056;
      if ( v4 )
        v3 = 0x100000;
      *(_QWORD *)(a1 + 157) = 4928LL;
      a1[152] = v3;
      *((_WORD *)a1 + 302) = 7;
      result = 8LL;
    }
    else
    {
      if ( (a1[12] & 0x8000) == 0 )
        v3 = 0x100000;
      a1[152] = v3;
      result = 7LL;
      *((_WORD *)a1 + 302) = 7;
    }
  }
  *((_WORD *)a1 + 296) = result;
  a1[155] = 0;
  *(_QWORD *)(a1 + 153) = 401425LL;
  return result;
}
