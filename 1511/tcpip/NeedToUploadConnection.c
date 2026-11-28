/*
 * XREFs of NeedToUploadConnection @ 0x1C011EE4C
 * Callers:
 *     OlmUploadConnections @ 0x1C009DF2C (OlmUploadConnections.c)
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00AEB34 (InetInspectOffload.c)
 *     GetAfInfoForOcb @ 0x1C011EB00 (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C011EC54 (IsAfActiveForOcb.c)
 *     UpdateOffloadPriority @ 0x1C0120E94 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToUploadConnection(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rbx
  __int64 AfInfoForOcb; // r14
  char v5; // cl
  int v7; // r9d
  int v8; // eax
  __int64 v9; // rdx
  _DWORD *v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // [rsp+58h] [rbp-20h]

  v1 = *(_DWORD **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 48);
  UpdateOffloadPriority(a1);
  AfInfoForOcb = GetAfInfoForOcb(a1);
  if ( (int)InetInspectOffload(
              *(_QWORD *)(v3 + 632),
              *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL),
              *(unsigned __int16 *)(v3 + 114),
              *(_WORD *)(v3 + 112),
              *(_WORD *)(v3 + 114),
              *(__int64 **)(v3 + 24),
              *(_QWORD *)(v3 + 656),
              0,
              0,
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL),
              0,
              v12,
              0LL) >= 0
    && *(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    v5 = (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 567LL) >> 5) & 3;
    if ( v5 == 2 )
      return 1LL;
    v7 = 0;
    v8 = *(_DWORD *)(a1 + 96) + 1;
    if ( v8 < 7LL )
    {
      v9 = 7LL - v8;
      v10 = &v1[4 * v8 + 100 + 2 * v8];
      do
      {
        v7 += *v10;
        v10 += 6;
        --v9;
      }
      while ( v9 );
    }
    if ( v5 != 1 && (unsigned __int8)IsAfActiveForOcb(a1) && ((unsigned int)(v1[18] + v1[32]) < v1[88] || v11 <= v1[86]) )
      return 1LL;
  }
  *(_DWORD *)(a1 + 16) = 3;
  *(_DWORD *)(a1 + 156) = 0;
  return 0LL;
}
