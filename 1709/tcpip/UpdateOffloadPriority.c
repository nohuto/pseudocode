/*
 * XREFs of UpdateOffloadPriority @ 0x1C012D530
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 *     InitializeConnectionBlock @ 0x1C012B1A0 (InitializeConnectionBlock.c)
 *     NeedToOffloadConnection @ 0x1C012B3BC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012B590 (NeedToUploadConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C012BE64 (OlmNotifyOffloadComplete.c)
 * Callees:
 *     OlmStartTimerOcb @ 0x1C012D088 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C012D4BC (UpdateDecayingActivityLevel.c)
 */

bool __fastcall UpdateOffloadPriority(__int64 a1)
{
  int v1; // eax
  int v2; // edi
  int v3; // esi
  bool result; // al
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8

  v1 = *(_DWORD *)(a1 + 80);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 96);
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
    v6 = *(_QWORD *)(a1 + 120);
    v7 = 102400LL;
    v8 = *(_QWORD *)(a1 + 112);
    if ( v8 + v6 <= 0x19000 )
    {
      v7 = 10240LL;
      if ( v8 + v6 <= 0x2800 )
      {
        *(_DWORD *)(a1 + 96) = 2;
        v7 = 0LL;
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
    if ( *(_DWORD *)(a1 + 96) == 2 || v8 > v7 )
    {
      *(_DWORD *)(a1 + 156) = 0;
    }
    else
    {
      do
      {
        v6 >>= 1;
        ++v2;
      }
      while ( v8 + v6 > v7 );
      OlmStartTimerOcb(a1, v6, v2);
    }
    return *(_DWORD *)(a1 + 96) != v3;
  }
  return result;
}
