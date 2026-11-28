/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1C00097F4
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 * Callees:
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // r8d
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // edx
  char v8; // al
  unsigned int v9; // ecx
  __int64 result; // rax
  char v11; // dl
  TraceLoggingHProvider v12; // rcx
  char v13; // al
  __int64 v14; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
  v3 = *(unsigned __int8 *)(v2 + 17);
  if ( v3 == (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1 )
    v4 = 0;
  else
    v4 = v3 + 1;
  v5 = *(_QWORD *)(v2 + 32);
  v6 = *(_DWORD *)(v5 + 4LL * v4);
  v7 = *(_DWORD *)(v5 + 4LL * (unsigned __int8)v3);
  if ( v6 >= v7 || v7 - v6 < v6 >> 1 )
  {
    if ( (*(_BYTE *)(v2 + 45) & 3) != 3 )
    {
      v11 = *(_BYTE *)(v2 + 45) ^ (*(_BYTE *)(v2 + 45) ^ (*(_BYTE *)(v2 + 45) + 1)) & 3;
      *(_BYTE *)(v2 + 45) = v11;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v13 = v11;
        v14 = 10LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    v8 = *(_BYTE *)(v2 + 45);
    if ( (v8 & 3) != 0 )
    {
      if ( v6 )
      {
        *(_BYTE *)(v2 + 45) = v8 ^ (v8 ^ (v8 - 1)) & 3;
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v13 = v8 ^ (v8 ^ (v8 - 1)) & 3;
          v14 = 11LL;
LABEL_25:
          WPP_SF_qD(*((_QWORD *)v12 + 3), v14, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1, v13 & 3);
        }
      }
    }
  }
  if ( (*(_BYTE *)(v2 + 45) & 3) != 0 )
    v6 = *(_DWORD *)(a1 + 164)
       / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1);
  v9 = *(_DWORD *)(v2 + 48);
  result = -1 - v6;
  if ( (unsigned int)result <= v9 )
  {
    *(_DWORD *)(v2 + 48) = -1;
  }
  else
  {
    result = v9 + v6;
    *(_DWORD *)(v2 + 48) = result;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_qDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
               a1,
               v6,
               *(_DWORD *)(v2 + 48));
  }
  return result;
}
