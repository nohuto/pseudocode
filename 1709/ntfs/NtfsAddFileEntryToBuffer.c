/*
 * XREFs of NtfsAddFileEntryToBuffer @ 0x1C00A1F84
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsFillBasicInfo @ 0x1C000B190 (NtfsFillBasicInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C00A2170 (NtfsAddLinkInformationToBuffer.c)
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // eax
  int v10; // esi
  __int64 v11; // r15
  unsigned int v12; // eax
  __int64 v13; // r8

  v7 = 0;
  v8 = *(_DWORD *)(a2 + 44);
  if ( v8 < 0x28 )
  {
    v7 = -1073741789;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v13 = 1206741LL;
    goto LABEL_19;
  }
  *(_DWORD *)(a2 + 44) = v8 - 40;
  *(_DWORD *)(a2 + 48) += 40;
  *(_WORD *)(a2 + 32) = 257;
  **(_DWORD **)a2 = 1;
  *(_DWORD *)(*(_QWORD *)a2 + 4LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 24LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 28LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 0;
  *(_QWORD *)(*(_QWORD *)a2 + 16LL) = *(_QWORD *)(a3 + 8);
  *(_BYTE *)(a2 + 33) = 0;
  v9 = *(_DWORD *)(a3 + 160);
  v10 = v9 & 0x5AFFB7;
  if ( (v9 & 0x10000000) != 0 || (v9 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
    v10 = *(_DWORD *)(a3 + 160) & 0x5AFFA7 | 0x10;
  if ( !v10 )
    v10 = 128;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(*(_QWORD *)a2 + 12LL) = v10;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a2 + 40LL;
  if ( (**(_DWORD **)(a2 + 64) & 2) == 0 || (v7 = NtfsAddLinkInformationToBuffer(a1), (v7 & 0x80000000) == 0) )
  {
    if ( (**(_DWORD **)(a2 + 64) & 0x10) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 24);
      v12 = *(_DWORD *)(a2 + 44);
      if ( v12 >= 0x38 )
      {
        *(_DWORD *)(a2 + 44) = v12 - 56;
        *(_DWORD *)(a2 + 48) += 56;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)(v11 + 44) = *(_DWORD *)(a3 + 256);
        *(_DWORD *)(v11 + 40) = *(_DWORD *)(a3 + 248);
        *(_QWORD *)(v11 + 48) = *(_QWORD *)(a3 + 264);
        NtfsFillBasicInfo((_QWORD *)v11, a3, a4, (_QWORD *)(a3 + 112));
        *(_DWORD *)(v11 + 32) = v10;
        *(_DWORD *)(*(_QWORD *)a2 + 32LL) = v11 - *(_QWORD *)a2;
        *(_BYTE *)(a2 + 33) = 0;
        *(_QWORD *)(a2 + 24) += 56LL;
        return v7;
      }
      v7 = -1073741789;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v13 = 1206848LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v13);
    }
  }
  return v7;
}
