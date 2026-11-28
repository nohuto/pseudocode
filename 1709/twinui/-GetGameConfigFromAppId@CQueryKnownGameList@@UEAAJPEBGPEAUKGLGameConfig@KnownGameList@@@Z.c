/*
 * XREFs of ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x1801D6FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x1801D80E4 (-InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameConfigFromAppId(
        CQueryKnownGameList *this,
        const wchar_t *pwszAppId,
        KnownGameList::KGLGameConfig *gameConfig)
{
  int v4; // ebx
  HRESULT inited; // eax
  KnownGameList::IGameEntry *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<KnownGameList::IGameEntry> spIGameEntry; // [rsp+50h] [rbp+18h] BYREF

  spIGameEntry.ptr_ = 0LL;
  if ( gameConfig )
  {
    v4 = this->GetGameEntryFromAppId(this, pwszAppId, (KnownGameList::IGameEntry **)&spIGameEntry);
    if ( v4 >= 0 )
    {
      inited = InitGameConfigFromEntry(spIGameEntry.ptr_, gameConfig);
      v4 = inited;
      if ( inited >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x15Fu,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          inited);
    }
  }
  else
  {
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x159u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
  }
  ptr = spIGameEntry.ptr_;
  if ( spIGameEntry.ptr_ )
  {
    spIGameEntry.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v4;
}
