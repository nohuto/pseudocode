/*
 * XREFs of ExpressInitErrorSourceInfo @ 0x1C002C534
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C002ECEC (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(int *a1)
{
  int v2; // eax
  bool v3; // cc
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax
  int v7; // eax
  bool v8; // zf

  a1[143] = PciWHEARecordPreallocationCount;
  v2 = *a1;
  a1[138] = 972;
  a1[139] = 10;
  a1[140] = 4;
  a1[141] = 1;
  *((_QWORD *)a1 + 72) = 2LL;
  a1[147] = 0;
  a1[142] = 208;
  *((_WORD *)a1 + 297) = 1;
  if ( v2 == 4 )
  {
    a1[149] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    v7 = 0;
    a1[150] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
    a1[152] = 0;
    v8 = (a1[12] & 0x8000) == 0;
    *(_QWORD *)(a1 + 153) = 401425LL;
    a1[155] = 0;
    if ( v8 )
      v7 = 0x100000;
    a1[152] = v7;
    *((_WORD *)a1 + 302) = 7;
    a1[156] = 7;
    result = 6LL;
  }
  else
  {
    v3 = (unsigned int)(v2 - 7) <= 1;
    a1[149] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    v4 = 0;
    a1[150] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 28LL);
    a1[152] = 0;
    v5 = a1[12];
    *(_QWORD *)(a1 + 153) = 401425LL;
    a1[155] = 0;
    if ( v3 )
    {
      a1[156] = 6056;
      *(_QWORD *)(a1 + 157) = 4928LL;
      if ( (v5 & 0x8000) == 0 )
        v4 = 0x100000;
      a1[152] = v4;
      *((_WORD *)a1 + 302) = 7;
      result = 8LL;
    }
    else
    {
      if ( (v5 & 0x8000) == 0 )
        v4 = 0x100000;
      a1[152] = v4;
      result = 7LL;
      *((_WORD *)a1 + 302) = 7;
    }
  }
  *((_WORD *)a1 + 296) = result;
  return result;
}
