/*
 * XREFs of IppCompareRoutes @ 0x1C0078F98
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C004BAC0 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0160ADC (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1C007908C (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  unsigned int v7; // ebx
  int v8; // edi
  char IsRouteDead; // si
  unsigned int v14; // ecx
  unsigned int v15; // edx
  _BYTE v16[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int16 v18; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  if ( a5 < a2 )
  {
    v7 = 1;
    goto LABEL_4;
  }
  if ( a5 > a2 )
  {
    v7 = -1;
LABEL_4:
    v8 = 1;
    goto LABEL_5;
  }
  PtGetKey(a1, v16, &a5);
  PtGetKey(a4, v17, &v18);
  if ( v18 < (unsigned __int16)a5 )
  {
    v7 = 1;
    goto LABEL_17;
  }
  if ( v18 > (unsigned __int16)a5 )
  {
    v7 = -1;
LABEL_17:
    v8 = 2;
    goto LABEL_5;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead != (unsigned __int8)IppIsRouteDead(a4) )
  {
    v8 = 6;
    v7 = IsRouteDead != 0 ? -1 : 1;
    goto LABEL_5;
  }
  v14 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 408LL);
  v15 = *(_DWORD *)(a4 + 108) + *(_DWORD *)(*(_QWORD *)(a4 + 48) + 408LL);
  if ( v15 > v14 )
  {
    v7 = 1;
LABEL_13:
    v8 = 3;
    goto LABEL_5;
  }
  if ( v15 < v14 )
  {
    v7 = -1;
    goto LABEL_13;
  }
  if ( a6 >= a3 )
  {
    if ( a6 <= a3 )
      goto LABEL_5;
    v7 = -1;
  }
  else
  {
    v7 = 1;
  }
  v8 = 4;
LABEL_5:
  if ( a7 )
    *a7 = v8;
  return v7;
}
