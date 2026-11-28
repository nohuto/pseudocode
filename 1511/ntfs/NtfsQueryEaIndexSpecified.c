/*
 * XREFs of NtfsQueryEaIndexSpecified @ 0x1C01948E0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0104A70 (NtfsQueryEaSimpleScan.c)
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
  unsigned int v12; // eax
  NTSTATUS v13; // edi
  int v14; // r8d
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v10 = 1;
  if ( !a7 || (v11 = *(_DWORD *)(a4 + 4)) == 0 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v13 = -1073741743;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 919386;
      goto LABEL_18;
    }
    goto LABEL_19;
  }
  if ( a7 > 1 )
  {
    while ( (unsigned int)v8 < v11 )
    {
      if ( *(_DWORD *)(v8 + a3) )
        v12 = *(_DWORD *)(v8 + a3);
      else
        v12 = (*(unsigned __int16 *)(v8 + a3 + 6) + *(unsigned __int8 *)(v8 + a3 + 5) + 12) & 0xFFFFFFFC;
      v8 = v12 + (unsigned int)v8;
      if ( ++v10 >= a7 )
        goto LABEL_9;
    }
LABEL_10:
    if ( v10 == a7 )
    {
      v13 = -2147483630;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 919414;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      }
    }
    else
    {
      v13 = -1073741743;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 919422;
        goto LABEL_18;
      }
    }
LABEL_19:
    *(_DWORD *)a1 = v13;
    return a1;
  }
LABEL_9:
  if ( (unsigned int)v8 >= v11 )
    goto LABEL_10;
  *(_OWORD *)a1 = *(_OWORD *)NtfsQueryEaSimpleScan((__int64)v16, a2, a3, a4, a5, a6, a8, v8);
  return a1;
}
