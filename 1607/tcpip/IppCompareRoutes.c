/*
 * XREFs of IppCompareRoutes @ 0x1C0095564
 * Callers:
 *     IppFindNextBestRouteAtDpc @ 0x1C0021B6C (IppFindNextBestRouteAtDpc.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015EC14 (IppAddQualifiedRouteAndNextHop.c)
 * Callees:
 *     IppIsRouteDead @ 0x1C0095648 (IppIsRouteDead.c)
 */

__int64 __fastcall IppCompareRoutes(__int64 a1, int a2, unsigned int a3, __int64 a4, int a5, unsigned int a6, int *a7)
{
  unsigned int v7; // ebx
  int v8; // edi
  char IsRouteDead; // si
  unsigned int v13; // ecx
  unsigned int v14; // edx
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v17[32]; // [rsp+28h] [rbp-20h] BYREF
  unsigned __int16 v18; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  if ( a5 < a2 )
  {
    v7 = 1;
LABEL_15:
    v8 = 1;
    goto LABEL_9;
  }
  if ( a5 > a2 )
  {
    v7 = -1;
    goto LABEL_15;
  }
  PtGetKey(a1, &v16, &a5);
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
    goto LABEL_9;
  }
  IsRouteDead = IppIsRouteDead(a1);
  if ( IsRouteDead != (unsigned __int8)IppIsRouteDead(a4) )
  {
    v8 = 6;
    v7 = IsRouteDead != 0 ? -1 : 1;
    goto LABEL_9;
  }
  v13 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(*(_QWORD *)(a1 + 48) + 408LL);
  v14 = *(_DWORD *)(a4 + 108) + *(_DWORD *)(*(_QWORD *)(a4 + 48) + 408LL);
  if ( v14 > v13 )
  {
    v7 = 1;
LABEL_8:
    v8 = 3;
    goto LABEL_9;
  }
  if ( v14 < v13 )
  {
    v7 = -1;
    goto LABEL_8;
  }
  if ( a6 >= a3 )
  {
    if ( a6 <= a3 )
      goto LABEL_9;
    v7 = -1;
  }
  else
  {
    v7 = 1;
  }
  v8 = 4;
LABEL_9:
  if ( a7 )
    *a7 = v8;
  return v7;
}
