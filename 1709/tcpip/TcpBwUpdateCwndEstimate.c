/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1C005CC5C
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r10
  __int64 v4; // r9
  unsigned __int8 v5; // cl
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // edi
  char v9; // al
  unsigned int v10; // ecx
  __int64 result; // rax
  char v12; // dl
  PDEVICE_OBJECT v13; // rcx
  char v14; // al
  __int64 v15; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 64LL);
  v3 = *(unsigned __int8 *)(v2 + 17);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = v3 + 1;
  if ( (_DWORD)v3 == (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1 )
    v5 = 0;
  v6 = v5;
  v7 = *(_DWORD *)(v4 + 4 * v3);
  v8 = *(_DWORD *)(v4 + 4 * v6);
  if ( v8 >= v7 || v7 - v8 < v8 >> 1 )
  {
    if ( (*(_BYTE *)(v2 + 45) & 3) != 3 )
    {
      v12 = *(_BYTE *)(v2 + 45) ^ (*(_BYTE *)(v2 + 45) ^ (*(_BYTE *)(v2 + 45) + 1)) & 3;
      *(_BYTE *)(v2 + 45) = v12;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v14 = v12;
        v15 = 10LL;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v9 = *(_BYTE *)(v2 + 45);
    if ( (v9 & 3) != 0 )
    {
      if ( v8 )
      {
        *(_BYTE *)(v2 + 45) = v9 ^ (v9 ^ (v9 - 1)) & 3;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v14 = v9 ^ (v9 ^ (v9 - 1)) & 3;
          v15 = 11LL;
LABEL_24:
          WPP_SF_qd(*((_QWORD *)v13 + 3), v15, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1, v14 & 3);
        }
      }
    }
  }
  if ( (*(_BYTE *)(v2 + 45) & 3) != 0 )
    v8 = *(_DWORD *)(a1 + 164)
       / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v2 + 16)] - 1);
  v10 = *(_DWORD *)(v2 + 48);
  result = ~v8;
  if ( (unsigned int)result <= v10 )
  {
    *(_DWORD *)(v2 + 48) = -1;
  }
  else
  {
    result = v10 + v8;
    *(_DWORD *)(v2 + 48) = result;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_qDd(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
               a1,
               v8,
               *(_DWORD *)(v2 + 48));
  }
  return result;
}
