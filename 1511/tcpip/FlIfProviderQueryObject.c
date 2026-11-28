/*
 * XREFs of FlIfProviderQueryObject @ 0x1C01798E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 *a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v4; // r10
  unsigned int v5; // edi
  const void *v7; // rdx
  unsigned int v8; // ebx
  int AllParameters; // eax
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx

  v4 = a1[72];
  v5 = 0;
  if ( !v4 )
    v4 = a1[73];
  if ( a2 > 0x1010102 )
    return (unsigned int)FlpNdisRequest(v4, 0, 0, a2, (__int64)a4, *a3, 0LL);
  if ( a2 < 0x1010101 )
  {
    switch ( a2 )
    {
      case 0x10280u:
      case 0x10288u:
      case 0x1028Au:
        goto LABEL_24;
      case 0x10281u:
      case 0x10282u:
      case 0x10286u:
        if ( (unsigned int)*a3 >= 8 )
        {
          *a4 = 0LL;
          *a3 = 8;
        }
        return v5;
      case 0x10283u:
      case 0x1028Du:
        v7 = (const void *)(v4 + 944);
        goto LABEL_13;
      case 0x10284u:
        v7 = (const void *)(v4 + 960);
        goto LABEL_9;
      case 0x10285u:
        v7 = (const void *)(v4 + 968);
LABEL_9:
        v8 = 8;
        goto LABEL_14;
      case 0x10287u:
        v8 = 216;
        if ( (unsigned int)*a3 < 0xD8 )
          return (unsigned int)-1073676266;
        AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
        goto LABEL_20;
      case 0x10289u:
        v7 = (char *)a1 + 60;
        v8 = 516;
        goto LABEL_14;
      case 0x1028Bu:
        v7 = (const void *)(v4 + 960);
        v8 = 16;
        goto LABEL_14;
      case 0x1028Cu:
        v7 = (const void *)(v4 + 1012);
LABEL_13:
        v8 = 4;
LABEL_14:
        if ( *a3 < v8 )
          return (unsigned int)-1073676266;
        memmove(a4, v7, v8);
        break;
      default:
        return (unsigned int)FlpNdisRequest(v4, 0, 0, a2, (__int64)a4, *a3, 0LL);
    }
    goto LABEL_16;
  }
LABEL_24:
  v10 = 0;
  v8 = 0;
  v11 = a2 - 66176;
  if ( !v11 )
  {
    v10 = 640;
    v8 = 1;
    goto LABEL_36;
  }
  v12 = v11 - 8;
  if ( !v12 )
  {
    v10 = 616;
    goto LABEL_34;
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    v10 = 644;
LABEL_34:
    v8 = 4;
    goto LABEL_36;
  }
  v14 = v13 - 16776823;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_37;
    v10 = 548;
  }
  else
  {
    v10 = 582;
  }
  v8 = 34;
LABEL_36:
  if ( *a3 < v8 )
    return (unsigned int)-1073676266;
LABEL_37:
  AllParameters = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 1LL, v4 + 928, 8, 1, a4, v8, v10);
LABEL_20:
  v5 = AllParameters;
  if ( AllParameters >= 0 )
LABEL_16:
    *a3 = v8;
  return v5;
}
