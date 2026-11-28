/*
 * XREFs of ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180044480
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x18005F3FC (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180043CE8 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromPID(
        CQueryKnownGameList *this,
        __int64 pid,
        Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> *ppIGameEntry)
{
  unsigned int v4; // ebp
  HRESULT ProcessNameByPID; // eax
  unsigned int v7; // ebx
  wchar_t *Myptr; // rsi
  HRESULT GameEntryByIdentifier; // eax
  HRESULT v10; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  std::unique_ptr<unsigned short const [0]> wszMatchName; // [rsp+60h] [rbp+18h] BYREF

  v4 = pid;
  wszMatchName._Myptr = 0LL;
  if ( ppIGameEntry )
  {
    ppIGameEntry->ptr_ = 0LL;
    ProcessNameByPID = CQueryKnownGameList::GetProcessNameByPID(this, pid, (wchar_t **)&wszMatchName);
    v7 = ProcessNameByPID;
    if ( ProcessNameByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Eu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        ProcessNameByPID);
    }
    else
    {
      Myptr = (wchar_t *)wszMatchName._Myptr;
      GameEntryByIdentifier = CQueryKnownGameList::GetGameEntryByIdentifier(this, wszMatchName._Myptr, v4, ppIGameEntry);
      v10 = GameEntryByIdentifier;
      v7 = -2147023728;
      if ( GameEntryByIdentifier != -2147023728 )
      {
        if ( GameEntryByIdentifier >= 0 )
        {
          v7 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x133u,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            GameEntryByIdentifier);
          v7 = v10;
        }
      }
      operator delete[](Myptr);
    }
  }
  else
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x12Au,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
  }
  return v7;
}
