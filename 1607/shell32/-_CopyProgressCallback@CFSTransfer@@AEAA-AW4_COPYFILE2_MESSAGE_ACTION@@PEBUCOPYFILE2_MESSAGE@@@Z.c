/*
 * XREFs of ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x18045763C
 * Callers:
 *     ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z @ 0x18045AAA0 (-s_CopyProgressCallback@CFSTransfer@@CA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEA.c)
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18017A650 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x180456BF4 (-_ActionFromProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@J@Z.c)
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x18045896C (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z @ 0x18045A0D4 (-_QueryForPauseOrCancelIfNeeded@CFSTransfer@@AEAAJJPEAJPEA_N@Z.c)
 */

__int64 __fastcall CFSTransfer::_CopyProgressCallback(CFSTransfer *this, const struct COPYFILE2_MESSAGE *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  int v5; // edx
  int CopyCallback; // eax
  int v7; // edx
  __int64 QuadPart; // rdx
  int updated; // eax
  int v10; // r8d
  bool v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF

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
      v4 = CFSTransfer::_ActionFromProgressCallback(this, updated);
      *((_DWORD *)this + 24) = v10;
      *((_BYTE *)this + 136) = v10 < 0;
      return v4;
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
      if ( (unsigned int)CFSTransfer::_QueryForPauseOrCancelIfNeeded(this, *((_DWORD *)this + 24), &v13, &v12) )
        return v3;
      v4 = CFSTransfer::_ActionFromProgressCallback(this, v13);
      *((_BYTE *)this + 136) = v12;
      *((_DWORD *)this + 24) = v5;
      return v4;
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
      v3 = 1;
      *((_DWORD *)this + 24) = v7;
      *((_BYTE *)this + 136) = 1;
    }
  }
  return v3;
}
