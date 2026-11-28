/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C01C06C0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryEaSimpleScan @ 0x1C01499CC (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsQueryEaIndexSpecified(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  __int64 v8; // r10
  int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // ecx
  unsigned int v13; // edi
  __int64 v14; // r8
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v10 = 1;
  if ( !a7 || (v11 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v13 = -1073741743;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 919347LL;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  if ( a7 > 1 )
  {
    while ( (unsigned int)v8 < v11 )
    {
      v12 = *(_DWORD *)(v8 + a3);
      if ( !v12 )
        v12 = (*(unsigned __int8 *)(v8 + a3 + 5) + *(unsigned __int16 *)(v8 + a3 + 6) + 12) & 0xFFFFFFFC;
      v8 = v12 + (unsigned int)v8;
      if ( ++v10 >= a7 )
        goto LABEL_8;
    }
LABEL_9:
    if ( v10 == a7 )
    {
      v13 = -2147483630;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 919375LL;
LABEL_17:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
    else
    {
      v13 = -1073741743;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 919383LL;
        goto LABEL_17;
      }
    }
LABEL_18:
    *(_DWORD *)a1 = v13;
    return a1;
  }
LABEL_8:
  if ( (unsigned int)v8 >= v11 )
    goto LABEL_9;
  *(_OWORD *)a1 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)v16, a2, a3, a4, a5, a6, a8, v8);
  return a1;
}
