/*
 * XREFs of UpdateOffloadPriority @ 0x1C0120E94
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     OlmUploadConnections @ 0x1C009DF2C (OlmUploadConnections.c)
 *     InitializeConnectionBlock @ 0x1C011EB20 (InitializeConnectionBlock.c)
 *     NeedToOffloadConnection @ 0x1C011EC74 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C011EE4C (NeedToUploadConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C011F588 (OlmNotifyOffloadComplete.c)
 * Callees:
 *     OlmStartTimerOcb @ 0x1C01208B8 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C0120E28 (UpdateDecayingActivityLevel.c)
 */

bool __fastcall UpdateOffloadPriority(__int64 a1)
{
  int v1; // eax
  int v2; // esi
  bool result; // al
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r9
  int v8; // r8d

  v1 = *(_DWORD *)(a1 + 80);
  v2 = *(_DWORD *)(a1 + 96);
  if ( (v1 & 0x2000) != 0 )
  {
    *(_DWORD *)(a1 + 96) = 3;
    result = 0;
    *(_DWORD *)(a1 + 156) = 0;
  }
  else
  {
    if ( (v1 & 0x30) == 0x30 )
      *(_QWORD *)(a1 + 120) = 0LL;
    else
      UpdateDecayingActivityLevel(a1);
    v5 = *(_QWORD *)(a1 + 120);
    v6 = 102400LL;
    v7 = *(_QWORD *)(a1 + 112);
    if ( v7 + v5 <= 0x19000 )
    {
      v6 = 10240LL;
      if ( v7 + v5 <= 0x2800 )
      {
        *(_DWORD *)(a1 + 96) = 2;
        v6 = 0LL;
      }
      else
      {
        *(_DWORD *)(a1 + 96) = 3;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 96) = 4;
    }
    if ( *(_DWORD *)(a1 + 96) == 2 || v7 > v6 )
    {
      *(_DWORD *)(a1 + 156) = 0;
    }
    else
    {
      v8 = 0;
      do
      {
        v5 >>= 1;
        ++v8;
      }
      while ( v7 + v5 > v6 );
      OlmStartTimerOcb(a1, v5, v8);
    }
    return *(_DWORD *)(a1 + 96) != v2;
  }
  return result;
}
