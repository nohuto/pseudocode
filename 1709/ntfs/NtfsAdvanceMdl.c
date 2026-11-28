/*
 * XREFs of NtfsAdvanceMdl @ 0x1C003E5B0
 * Callers:
 *     NtfsSetupSubrequest @ 0x1C0014E40 (NtfsSetupSubrequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAdvanceMdl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdx
  int v6; // r10d
  unsigned int v7; // r11d
  unsigned __int64 v8; // rdi
  unsigned int v9; // ecx
  bool v10; // zf
  __int16 v11; // cx
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // ebp
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx

  _InterlockedIncrement(&NtfsTrackAdvanceMdl);
  **(_DWORD **)(a1 + 168) |= 0x8000u;
  if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    *(_DWORD *)(a1 + 4) |= 0x4000u;
  v4 = *(unsigned int *)(a2 + 40);
  if ( a3 < (unsigned int)v4 )
  {
    v6 = *(_DWORD *)(a2 + 44);
    v7 = 0;
    v8 = (((v6 + *(_DWORD *)(a2 + 32)) & 0xFFFuLL) + v4 + 4095) >> 12;
    if ( v6 )
    {
      v9 = 4096 - v6;
      if ( a3 < 4096 - v6 )
      {
        v10 = (*(_BYTE *)(a2 + 10) & 1) == 0;
        *(_DWORD *)(a2 + 40) = v4 - a3;
        *(_DWORD *)(a2 + 44) = v6 + a3;
        if ( !v10 )
          *(_QWORD *)(a2 + 24) += a3;
        return 0LL;
      }
      *(_QWORD *)(a2 + 32) += 4096LL;
      *(_DWORD *)(a2 + 44) = 0;
      a3 -= v9;
      v10 = (*(_BYTE *)(a2 + 10) & 1) == 0;
      *(_DWORD *)(a2 + 40) = v4 - v9;
      if ( !v10 )
        *(_QWORD *)(a2 + 24) += v9;
      v7 = 1;
    }
    if ( a3 )
    {
      *(_DWORD *)(a2 + 40) -= a3;
      v11 = a3;
      v12 = a3 >> 12;
      v13 = v11 & 0xFFF;
      v7 += v12;
      *(_QWORD *)(a2 + 32) += (unsigned __int64)v12 << 12;
      v10 = (*(_BYTE *)(a2 + 10) & 1) == 0;
      *(_DWORD *)(a2 + 44) = v13;
      if ( !v10 )
        *(_QWORD *)(a2 + 24) += v13 + (v12 << 12);
    }
    if ( v7 )
    {
      v14 = 0;
      if ( v8 != 1 )
      {
        v15 = 0LL;
        do
        {
          v16 = v8 - v7;
          v17 = v15;
          if ( v15 < v16 )
          {
            v18 = v7 % v8;
            do
            {
              v19 = *(_QWORD *)(a2 + 8 * v15 + 48);
              v20 = v18 + v15;
              ++v14;
              *(_QWORD *)(a2 + 8 * v15 + 48) = *(_QWORD *)(a2 + 8 * (v18 + v15) + 48);
              v15 = v14;
              *(_QWORD *)(a2 + 8 * v20 + 48) = v19;
            }
            while ( v14 < v16 );
          }
          v21 = (v8 - v17) % v7;
          if ( !v21 )
            break;
          v7 -= v21;
          v15 = v14;
        }
        while ( v14 < v8 - 1 );
      }
    }
    return 0LL;
  }
  _InterlockedIncrement(&NtfsTrackAdvanceMdl2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225712LL, 798739LL);
  return 3221225712LL;
}
