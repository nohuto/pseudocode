/*
 * XREFs of USBPORT_AllocateBandwidthUSB11 @ 0x1C0031D38
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_UpdateAllocatedBw @ 0x1C003361C (USBPORT_UpdateAllocatedBw.c)
 */

bool __fastcall USBPORT_AllocateBandwidthUSB11(__int64 a1, ULONG_PTR a2)
{
  int *v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // r11d
  __int64 v9; // rcx
  int v10; // ebp
  unsigned int v11; // r13d
  unsigned int v12; // r10d
  unsigned int v13; // edx
  int v14; // r15d
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  bool result; // al

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 || (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    result = 1;
    *(_DWORD *)(a2 + 440) = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = *(unsigned __int8 *)(a2 + 430);
    v7 = *(unsigned int *)(a2 + 436);
    v8 = 0;
    if ( *(_QWORD *)(v5 + 40) )
    {
      v9 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v9 = 1463972210;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = v7;
      *(_QWORD *)(v9 + 24) = a2;
    }
    v10 = -1;
    v11 = 0;
    v12 = 0x20 / (unsigned int)v6;
    do
    {
      v13 = v2[290];
      v14 = 0;
      if ( v12 )
      {
        while ( 1 )
        {
          v15 = v2[v8 * v12 + 291 + v14];
          if ( v15 < (unsigned int)v7 )
            break;
          if ( v13 > v15 )
            v13 = v2[v8 * v12 + 291 + v14];
          if ( ++v14 >= v12 )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v13 > v11 )
        {
          v11 = v13;
          v10 = v8;
        }
      }
      ++v8;
    }
    while ( v8 < (unsigned int)v6 );
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_QWORD *)(v17 + 8) = v10;
      *(_QWORD *)(v17 + 24) = v6;
      *(_DWORD *)v17 = 1463970659;
      *(_QWORD *)(v17 + 16) = v7;
    }
    if ( v10 != -1 )
    {
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 8) = (unsigned int)v10;
        *(_QWORD *)(v19 + 24) = v6;
        *(_DWORD *)v19 = 1463970913;
        *(_QWORD *)(v19 + 16) = v7;
      }
      *(_DWORD *)(a2 + 440) = v10;
      if ( v12 )
      {
        v20 = 0x20 / (unsigned int)v6;
        v21 = v10 * v12;
        do
        {
          v2[v21 + 291] -= v7;
          v21 = (unsigned int)(v21 + 1);
          --v20;
        }
        while ( v20 );
      }
      if ( *(_DWORD *)(a2 + 444) )
      {
        v22 = 0LL;
        while ( (v6 & 1) == 0 )
        {
          v22 = (unsigned int)(v22 + 1);
          LOBYTE(v6) = (unsigned __int8)v6 >> 1;
        }
        v2[v22 + 284] += v7;
      }
      else
      {
        v2[282] += v7;
      }
    }
    USBPORT_UpdateAllocatedBw(a1);
    return v10 != -1;
  }
  return result;
}
