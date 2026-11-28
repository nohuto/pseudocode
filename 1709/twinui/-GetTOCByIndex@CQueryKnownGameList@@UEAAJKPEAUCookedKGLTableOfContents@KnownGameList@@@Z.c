/*
 * XREFs of ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x180044300
 * Callers:
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x180044340 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetTOCByIndex(
        CQueryKnownGameList *this,
        unsigned int tocIdx,
        KnownGameList::CookedKGLTableOfContents *toc)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( toc )
  {
    if ( tocIdx >= this->_cntTOCs )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x21Du,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    else
    {
      result = 0LL;
      *toc = *(KnownGameList::CookedKGLTableOfContents *)&this->_rgTOCs._Myptr[tocIdx
                                                                             * this->_header.common.lengthOfTOCEntry];
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x21Cu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  return result;
}
