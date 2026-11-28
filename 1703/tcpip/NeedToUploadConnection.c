/*
 * XREFs of NeedToUploadConnection @ 0x1C012478C
 * Callers:
 *     OlmUploadConnections @ 0x1C00B76B0 (OlmUploadConnections.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 * Callees:
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 *     GetAfInfoForOcb @ 0x1C0124430 (GetAfInfoForOcb.c)
 *     IsAfActiveForOcb @ 0x1C0124590 (IsAfActiveForOcb.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 */

__int64 __fastcall NeedToUploadConnection(__int64 a1)
{
  _DWORD *v1; // rsi
  __int64 v3; // rbx
  __int64 AfInfoForOcb; // r14
  char v5; // dl
  int v7; // r9d
  int v8; // eax
  __int64 v9; // rcx
  _DWORD *v10; // r10
  unsigned int v11; // r9d
  __int64 v12; // [rsp+58h] [rbp-20h]

  v1 = *(_DWORD **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 48);
  UpdateOffloadPriority(a1);
  AfInfoForOcb = GetAfInfoForOcb(a1);
  if ( (int)InetInspectOffload(
              *(_QWORD *)(v3 + 664),
              *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL),
              *(unsigned __int16 *)(v3 + 114),
              *(_WORD *)(v3 + 112),
              *(_WORD *)(v3 + 114),
              *(__int64 **)(v3 + 24),
              *(_QWORD *)(v3 + 680),
              0,
              0,
              *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL),
              0,
              v12,
              0LL) >= 0
    && *(_BYTE *)(*(_QWORD *)AfInfoForOcb + 160LL) )
  {
    v5 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 600LL) & 0x60;
    if ( v5 == 64 )
      return 1LL;
    v7 = 0;
    v8 = *(_DWORD *)(a1 + 96) + 1;
    if ( v8 < 7LL )
    {
      v9 = 7LL - v8;
      v10 = &v1[4 * v8 + 98 + 2 * v8];
      do
      {
        v7 += *v10;
        v10 += 6;
        --v9;
      }
      while ( v9 );
    }
    if ( v5 != 32
      && (unsigned __int8)IsAfActiveForOcb(a1)
      && ((unsigned int)(v1[18] + v1[32]) < v1[86] || v11 <= v1[84]) )
    {
      return 1LL;
    }
  }
  *(_DWORD *)(a1 + 16) = 3;
  *(_DWORD *)(a1 + 156) = 0;
  return 0LL;
}
