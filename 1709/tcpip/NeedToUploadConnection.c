/*
 * XREFs of NeedToUploadConnection @ 0x1C012B590
 * Callers:
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     GetAfInfoForOcb @ 0x1C012B17C (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C012B2DC (IsAfActiveForOcb.c)
 *     UpdateOffloadPriority @ 0x1C012D530 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToUploadConnection(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rbx
  __int64 AfInfoForOcb; // r14
  __int64 v5; // r9
  char v6; // cl
  int v8; // r9d
  int v9; // eax
  __int64 v10; // rdx
  _DWORD *v11; // r10
  unsigned int v12; // r9d
  __int64 v13; // [rsp+60h] [rbp-18h]

  v1 = *(_DWORD **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 48);
  UpdateOffloadPriority(a1);
  AfInfoForOcb = GetAfInfoForOcb(a1);
  if ( (int)InetInspectOffload(
              v3,
              *(_QWORD *)(v3 + 664),
              *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL),
              v5,
              *(_WORD *)(v3 + 112),
              *(_WORD *)(v3 + 114),
              *(__int64 **)(v3 + 24),
              *(_QWORD *)(v3 + 680),
              0,
              0,
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL),
              0,
              v13,
              0LL) >= 0
    && *(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    v6 = (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 600LL) >> 5) & 3;
    if ( v6 == 2 )
      return 1LL;
    v8 = 0;
    v9 = *(_DWORD *)(a1 + 96) + 1;
    if ( v9 < 7LL )
    {
      v10 = 7LL - v9;
      v11 = &v1[4 * v9 + 98 + 2 * v9];
      do
      {
        v8 += *v11;
        v11 += 6;
        --v10;
      }
      while ( v10 );
    }
    if ( v6 != 1 && IsAfActiveForOcb(a1) && ((unsigned int)(v1[18] + v1[32]) < v1[86] || v12 <= v1[84]) )
      return 1LL;
  }
  *(_DWORD *)(a1 + 16) = 3;
  *(_DWORD *)(a1 + 156) = 0;
  return 0LL;
}
