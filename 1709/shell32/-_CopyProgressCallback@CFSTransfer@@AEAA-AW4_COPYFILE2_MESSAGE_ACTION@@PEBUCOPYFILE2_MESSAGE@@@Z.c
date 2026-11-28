/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1803CA808
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z @ 0x1803CE980 (-s_CopyProgressCallback@CFSTransfer@@CA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEA.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803C9AA0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x1803C9CBC (-_ActionFromProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@J@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803CC384 (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x1803CD958 (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // bp
  int v9; // esi
  unsigned int v10; // eax
  int CopyCallback; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 QuadPart; // rdx
  int updated; // eax
  int v18; // r8d
  bool v20; // [rsp+68h] [rbp+10h] BYREF
  int v21; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  if ( a2->Type == COPYFILE2_CALLBACK_CHUNK_FINISHED )
  {
    if ( a2->Info.ChunkStarted.dwStreamNumber == 1 )
    {
      QuadPart = a2->Info.ChunkFinished.uliTotalBytesTransferred.QuadPart;
    }
    else
    {
      if ( *((_BYTE *)this + 136) )
        return 1;
      QuadPart = 0LL;
    }
    updated = CFSTransfer::UpdateProgress((CFSTransfer *)((char *)this + 16), QuadPart);
    if ( !*((_BYTE *)this + 136) )
    {
      v10 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 24) = v18;
      *((_BYTE *)this + 136) = v18 < 0;
      return v10;
    }
    return 1;
  }
  if ( a2->Type != COPYFILE2_CALLBACK_STREAM_STARTED )
  {
    if ( a2->Type != COPYFILE2_CALLBACK_STREAM_FINISHED )
    {
      if ( a2->Type == COPYFILE2_CALLBACK_ERROR )
        *((_DWORD *)this + 32) = a2->Info.ChunkStarted.dwStreamNumber;
      return v3;
    }
    if ( !*((_BYTE *)this + 136) )
    {
      if ( (unsigned int)CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 24), &v21, &v20) )
        return v3;
      v8 = v20;
      v9 = v21;
      if ( v20 && v21 >= 0 )
        MicrosoftTelemetryAssertTriggeredNoArgs(v5, v4, v6, v7);
      v10 = CFSTransfer::_ActionFromProgressCallback(this, v9);
      *((_DWORD *)this + 24) = v9;
      *((_BYTE *)this + 136) = v8;
      return v10;
    }
    return 1;
  }
  if ( !*((_BYTE *)this + 92) )
  {
    *((_BYTE *)this + 92) = 1;
    CopyCallback = CFSTransfer::_HandleFirstCopyCallback(
                     this,
                     a2->Info.ChunkStarted.hSourceFile,
                     a2->Info.ChunkStarted.hDestinationFile);
    if ( !ShouldProceedWithOperation(CopyCallback) )
    {
      if ( *((_DWORD *)this + 24) )
        MicrosoftTelemetryAssertTriggeredNoArgs(v13, v12, v14, v15);
      v3 = 1;
      *((_DWORD *)this + 24) = CopyCallback;
      *((_BYTE *)this + 136) = 1;
    }
  }
  return v3;
}
